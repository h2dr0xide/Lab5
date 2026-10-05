
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>
#include <math.h>

#define M_PI 3.14159265358979323846

void main()
{
    dz();
}

int t1()
{

    setlocale(LC_CTYPE, "RUS");
    int grad;
    puts("Программа вычисления синуса");
    puts("Введите градус");
    scanf("%d", &grad);
    printf("Результат синус %d град = %.6f\n", grad, sin(grad * M_PI / 180));

}

int t2()
{
    setlocale(LC_CTYPE, "RUS");
    const double c = 0.4;
    double x, a, b, y;
    printf("Введите значение x: ");
    scanf("%lf", &x);
    a = log10(x);
    b = a * a + sqrt(c * x);
    y = exp(2 * x) + pow(9.7, b);
    printf("x = %.1f\n", x);
    printf("y = %.2f", y);
}

int dz()
{
    double x = 1.825e2;
    double y = 18.225;
    double z = -3.298e-2;

    double total;

    total = fabs(pow(x, y / x) - cbrt(y / x))
        + (y - x) * (cos(y) - z / (y - x))
        / (1 + pow(y - x, 2));

    printf("total = %.4f", total);
}

