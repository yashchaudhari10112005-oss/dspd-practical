#include <stdio.h>

int main() {
    int arr[100], n;
    int sum_even = 0, sum_odd = 0;
    printf("Enter the size of array: ");
    scanf("%d", &n);

    printf("Enter %d elements:
", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    for (int i = 0; i < n; i++) {
        if (i % 2 == 0)
            sum_even = sum_even + arr[i];
        else
            sum_odd = sum_odd + arr[i];
    }

    printf("Sum of elements at even positions = %d
", sum_even);
    printf("Sum of elements at odd positions = %d
", sum_odd);

    return 0;
}