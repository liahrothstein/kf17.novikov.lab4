#include <iostream>

#include "../utils/print-arr.h"

const int arr[10] = {5, -3, 7, 0, 2, -8, 4, 9, -1, 6};

int main() {
    int arrLength = sizeof(arr) / sizeof(arr[0]);

    int p;
    int minVal = arr[0];

    printf("Программа выполняет обработку массива из 10 целых чисел, а именно: Найти минимальный из элементов массива от начального до элемента с номером p");
    printf("\nИсполнитель: Новиков Д. А.");
    printf("\nВариант: №14");

    printArray(arr, arrLength);

    printf("\nВведите пожалуйста p: ");
    scanf("%d", &p);

    if (p >= 1 && p <= 10) { /*Проверка вводимого p*/
        for (int i = 0; i < p; i++) {
            if (arr[i] < minVal) minVal = arr[i]; /*Поиск минимального значения*/
        }
    
        printf("\n\nМинимальный из элементов массива равен: %d\n", minVal);
    } else if (p == 0) {
        printf("\n\nМинимальный из элементов массива равен: %d\n", minVal);
    } else {
        printf("\n\nОшибка: p может быть в пределах от 0 до 9\n");
    }

    return 0;
}