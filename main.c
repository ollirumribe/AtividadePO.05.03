#include <stdio.h>

void heapSort(int arr[], int n);
void shellSort(int arr[], int n);

void imprimir(int arr[], int n) {
    for(int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

int main() {
    int vetor1[] = {30, 12, 45, 6, 18, 3};
    int vetor2[] = {30, 12, 45, 6, 18, 3};
    int n = 6;

    printf("Vetor original:\n");
    imprimir(vetor1, n);

    heapSort(vetor1, n);
    printf("\nApós HeapSort:\n");
    imprimir(vetor1, n);

    shellSort(vetor2, n);
    printf("\nApós ShellSort:\n");
    imprimir(vetor2, n);

    return 0;
}