#include <stdio.h>

int main(void)
{
    int n = 0;
    double s = 0.0;
    double pow2 = 1.0;
    double prod = 1.0;
    unsigned long long ops = 0;

    printf("Enter n: ");
    scanf("%d", &n);

    s = 0.0;                         ops += 1;
    ops += 1;
    for (int i = 1; i <= n; i++) {
        ops += 2;
        pow2 = 1.0;                  ops += 1;
        prod = 1.0;                  ops += 1;
        ops += 1;
        for (int j = 1; j <= i; j++) {
            ops += 2;
            pow2 *= 2.0;             ops += 2;
            prod *= (j + 1) / 10.0;  ops += 4;
        }
        ops += 1;
        s += i * pow2 / prod;        ops += 4;
    }
    ops += 1;

    printf("S = %.7f\n", s);
    printf("Operations: %llu\n", ops);

    return 0;
}