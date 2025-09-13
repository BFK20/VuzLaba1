#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{
    int i, n;
    double a, b, x, y, dx;
    printf("\n || Put this Values: a = 0.50 b =1.00 n = 10 ||");
    printf("\n || Enter interval a = ");
    scanf_s("%lf", &a);
    printf("\n || Enter interval b = ");
    scanf_s("%lf", &b);
    printf("\n || Enter n = ");
    scanf_s("%d", &n);
    dx = ((b - a) / (n - 1));
    x = a;
    i = 1;

    // Table Header//
    printf("\n==========================================");
    printf("\n          CALCULATION RESULTS            ");
    printf("\n==========================================");
    printf("\n   No     x            y(x)            ");
    printf("\n------------------------------------------");

    while (i <= n)
    {
        y = 1.8 + log(fabs(4.285 - tan(sin(5.0 * x / 3.0))));
        printf("\n  %3d   %8.4lf   %15.6lf", i, x, y);
        x = x + dx;
        i = i + 1;
    }
    //Tabel END//
    printf("\n==========================================\n");

    return 0;
}
