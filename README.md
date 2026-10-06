# Домашнее задание к работе 5

## Условие задачи
Вариант 9.

## 1. Алгоритм и блок-схема

### Алгоритм
1. **Начало**
2. Объявить переменные:
   - `X` — 1.825e2
   - `Y` — 18.225
   - `Z` — -3.298e-2
   - `total` 
3. Вычисления:
   - `total` = fabs(pow(x, y / x) - cbrt(y / x))
    + (y - x) * (cos(y) - z / (y - x))
    / (1 + pow(y - x, 2)); 
4. Вывод:
   - `printf("psi = %.4f\n", psi);` 
5. **Конец**

### Блок-схема
![Блок-схема алгоритма](lab_5_schema.png) 

(https://drive.google.com/file/d/1zy24SgGZFjHk37_xeBHUJY9Syussw3wK/view?usp=drive_link)


## 2. Реализация программы

```С++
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
```

## 3. Результаты работы программы

total = 1.2131<br>
C:\Student\VSProj\Lab5\x64\Debug\Lab5.exe (процесс 17300) завершил работу с кодом 0 (0x0).
Нажмите любую клавишу, чтобы закрыть это окно:

## 4. Информация о разработчике

Денисова София, бИЦТ-261
