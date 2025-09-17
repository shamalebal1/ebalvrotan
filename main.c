#include <stdio.h>
#include <limits.h>

// Программа читает int числа из stdin (через пробелы/переводы строк)
// Считает сумму и произведение в расширенном типе и проверяет переполнение int.
// Если сумма или произведение выходят за диапазон int, печатает "переполнение целого".
// Иначе печатает только сумму (как в примере из условия).

int main(void) {
    long long sum_ll = 0;
    long long prod_ll = 1;
    int value;
    int any_read = 0;

    while (scanf("%d", &value) == 1) {
        any_read = 1;
        sum_ll += (long long)value;
        prod_ll *= (long long)value;

        if (sum_ll > INT_MAX || sum_ll < INT_MIN ||
            prod_ll > INT_MAX || prod_ll < INT_MIN) {
            printf("переполнение целого\n");
            return 0;
        }
    }

    if (!any_read) {
        // Нет входных чисел — трактуем как сумму 0 (без переполнения)
        printf("0\n");
        return 0;
    }

    printf("%d\n", (int)sum_ll);
    return 0;
}

