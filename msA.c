#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define MAX 100000
void merge(int a[], int low, int mid, int high);
void mergeSort(int a[], int low, int high);
int main()
{
    int a[MAX], n, i;
    double start, end;
    double time_taken;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    // Generate random elements
    for(i = 0; i < n; i++)
    {
        a[i] = rand() % 1000;
        printf("%d ", a[i]);
    }

    start = clock();
    mergeSort(a, 0, n - 1);
    end = clock();
    printf("\n\nSorted elements:\n");
    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }
    time_taken = (difftime(end,start)) / CLOCKS_PER_SEC;
    printf("\n\nTime efficiency = %f seconds", time_taken);
    return 0;
}
void mergeSort(int a[], int low, int high)
{
    if(low < high)
    {
        int mid = (low + high) / 2;
        mergeSort(a, low, mid);
        mergeSort(a, mid + 1, high);
        merge(a, low, mid, high);
    }
}
void merge(int a[], int low, int mid, int high)
{
    int temp[MAX];
    int i = low;
    int j = mid + 1;
    int k = low;
    // Merge two sorted halves
    while(i <= mid && j <= high)
    {
        if(a[i] < a[j])
            temp[k++] = a[i++];
        else
            temp[k++] = a[j++];
    }
    // Copy remaining elements
    while(i <= mid)
        temp[k++] = a[i++];
    while(j <= high)
        temp[k++] = a[j++];
    // Copy back to original array
    for(i = low; i <= high; i++)
        a[i] = temp[i];
}