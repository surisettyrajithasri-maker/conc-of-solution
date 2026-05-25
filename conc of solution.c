#include <stdio.h>

int main() {
    int n, i;
    float m, v, c;

    printf("Enter number of samples: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++) {
        printf("\nSample %d\n", i);
        printf("Enter mass and volume: ");
        scanf("%f %f", &m, &v);

        c = m / v;
        printf("Concentration = %.2f\n", c);
    }

    return 0;
}