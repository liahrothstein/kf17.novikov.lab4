#include <iostream>

#include "../utils/print-arr.h"

const int arr[12] = {5, 0, -3, 2, 4, 1, 7, 0, 6, -1, 8, 9};

int main() {
    int arrLength = sizeof(arr) / sizeof(arr[0]);

    bool frstIndFound = false;
    bool scndIndFound = false;
    int frstInd, scndInd;

    int product = 1;
    
    printf("Программа выполняет обработку массива из 12 целых чисел, а именно: Найти произведение элементов массива, расположенных между первым и вторым нулевыми элементами");
    printf("\nИсполнитель: Новиков Д. А.");
    printf("\nВариант: №14");

    printArray(arr, arrLength);

    for (int i = 0; i < 12; i++) { /*Поиск первого и второго индексов нулевых элементов*/
        if (!frstIndFound) {
            if (arr[i] == 0) {
                frstIndFound = true;
                frstInd = i;
            }
        }
        if (frstIndFound && !scndIndFound && frstInd != i) {
            if (arr[i] == 0) {
                scndIndFound = true;
                scndInd = i;
            }
        }
    }

    if (scndIndFound) {
        printf("\n\nИндексы первого и второго нулевых элементов: %d, %d", frstInd, scndInd);
        
        for (int i = frstInd + 1; i < scndInd; i++) { /*Умножение все элементов в диапазоне между двумя нулевыми элементами*/
            product *= arr[i];
        }
        
        printf("\nПроизведение всех элементов между двумя нулевыми элементами: %d\n", product);
    } else {
        printf("\n\nОшибка: в данном массиве нет два нулевых элемента\n");
    }

    return 0;
}