#include <stdio.h>

// Função para trocar dois elementos
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

// Função para reorganizar o heap
void heapify(int arr[], int n, int i) {
    int maior = i;         // Inicializa o maior como raiz
    int esquerda = 2 * i + 1; // Filho da esquerda
    int direita = 2 * i + 2;  // Filho da direita

    // Se o filho da esquerda for maior que a raiz
    if (esquerda < n && arr[esquerda] > arr[maior])
        maior = esquerda;

    // Se o filho da direita for maior que o maior até agora
    if (direita < n && arr[direita] > arr[maior])
        maior = direita;

    // Se o maior não for a raiz
    if (maior != i) {
        swap(&arr[i], &arr[maior]);

        // Recursivamente reorganiza a sub-árvore
        heapify(arr, n, maior);
    }
}

// Implementação do Heap Sort
void heapSort(int arr[], int n) {
    // Constrói o heap (reorganiza o vetor)
    for (int i = n / 2 - 1; i >= 0; i--)
        heapify(arr, n, i);

    // Extrai elementos do heap um por um
    for (int i = n - 1; i > 0; i--) {
        // Move a raiz para o final
        swap(&arr[0], &arr[i]);

        // Chama heapify no heap reduzido
        heapify(arr, i, 0);
    }
}

// Função para imprimir o vetor
void imprimirVetor(int arr[], int n) {
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

int main() {
    int n;

    printf("Digite o tamanho do vetor: ");
    scanf("%d", &n);

    int arr[n];

    printf("Digite os %d elementos do vetor:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("\nVetor original:\n");
    imprimirVetor(arr, n);

    heapSort(arr, n);

    printf("\nVetor ordenado com Heap Sort:\n");
    imprimirVetor(arr, n);

    return 0;
}
