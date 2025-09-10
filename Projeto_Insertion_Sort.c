#include <stdio.h>
#include <stdlib.h>

void printArray(int arr[], int size, int current) {
    for (int i = 0; i < size; i++) {
        if (i == current) 
            printf("\033[1;32m%d\033[0m ", arr[i]); // Destaca elemento atual em verde
        else if (i < current) 
            printf("\033[1;34m%d\033[0m ", arr[i]); // Elementos já ordenados em azul
        else 
            printf("%d ", arr[i]); // Elementos não ordenados em cor padrão
    }
    printf("\n");
}

void insertionSort(int arr[], int size) {
    for (int step = 1; step < size; step++) {
        int key = arr[step];
        int j = step - 1;

        printf("Passo %d: ", step);
        printArray(arr, size, step);

        // Move os elementos maiores que a key para a direita
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;

        printf("Inseriu %d: ", key);
        printArray(arr, size, j + 1);
        printf("\n");
    }
}

int main() {
    int arr[] = {9, 5, 1, 4, 3};
    int size = sizeof(arr) / sizeof(arr[0]);

    printf("Array inicial: ");
    printArray(arr, size, -1);
    printf("\n");

    insertionSort(arr, size);

    printf("Array ordenado: ");
    printArray(arr, size, size);
    
    return 0;
}