#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Function to swap two elements
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

// Partition function for QuickSort
int partition(int arr[], int low, int high) {
    int pivot = arr[high]; // choose last element as pivot
    int i = (low - 1);

    for (int j = low; j < high; j++) {
        if (arr[j] < pivot) {
            i++;
            swap(&arr[i], &arr[j]);
        }
    }
    swap(&arr[i + 1], &arr[high]);
    return (i + 1);
}

// QuickSort function
void quickSort(int arr[], int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high);
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

int main() {
    int n;

    printf("Enter the number of random elements: ");
    scanf("%d", &n);

    int arr[n];

    // Seed random number generator
    srand(time(0));

    // Generate n random numbers between 1 and 100
    printf("Generated random numbers:\n");
    for (int i = 0; i < n; i++) {
        arr[i] = rand() % 100 + 1;  // Random numbers between 1 and 100
        printf("%d ", arr[i]);
    }

    // Sort using QuickSort
    quickSort(arr, 0, n - 1);

    // Display sorted array
    printf("\n\nSorted numbers (ascending order):\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    printf("\n");
    return 0;
}

