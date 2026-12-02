#include <iostream>
#include <stdio.h>

using namespace std;


void BubbleSort(int arr[], int n)
{
    for (int i = n - 1; i >= 1; i--)
    {
        int flage = 0;
        for (int j = 0; j < i; j++)
        {
            if (arr[j + 1] < arr[j])
            {
                swap(arr[j], arr[j + 1]);
                flage = 1;
            }
        }
        if (flage == 0)
        {
            // printf("The array is already sorted !!\n");
            break;
        }
    }
}
int main()
{
    int arr[] = {0, 45, 8, 9};
    int size = sizeof(arr) / sizeof(arr[0]);
    printf("the Sorted array : ");
    BubbleSort(arr, size);
    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    return 0;
}