#include <stdio.h>

// Ham tim kiem nhi phan
int binarySearch(int arr[], int size, int target) {
    int left = 0;
    int right = size - 1;

    while (left <= right) {
        int mid = (left + right) / 2;

        if (arr[mid] == target)
            return mid; // Tra ve chi so neu tim thay
        else if (arr[mid] < target)
            left = mid + 1;
        else
            right = mid - 1;
    }

    return -1; // Khong tim thay
}

int main() {
    // Khoi tao mang da sap xep tang dan
    int arr[] = {2, 4, 6, 8, 10, 12, 14, 16, 18, 20};
    int size = sizeof(arr) / sizeof(arr[0]);
    int target;

    // Nhap phan tu can tim
    printf("Nhap phan tu can tim: ");
    scanf("%d", &target);

    // Goi ham tim kiem nhi phan
    int index = binarySearch(arr, size, target);

    // In ket qua
    if (index != -1)
        printf("Phan tu %d duoc tim thay tai chi so %d.\n", target, index);
    else
        printf("Khong tim thay phan tu %d trong mang.\n", target);

    return 0;
}