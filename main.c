#include <stdio.h>

int binarySearch(const int arr[], int n, int target) {
    int left = 0;
    int right = n - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2; // tránh tràn số
        if (arr[mid] == target) {
            return mid; // trả về chỉ số (0-based)
        } else if (arr[mid] < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    return -1; // không tìm thấy
}

int main(void) {
    // Khởi tạo mảng đã được sắp xếp tăng dần
    int arr[] = {1, 3, 5, 7, 9, 11, 13, 15, 17, 19};
    int n = (int)(sizeof(arr) / sizeof(arr[0]));

    int x;
    printf("Nhap mot so nguyen can tim: ");
    if (scanf("%d", &x) != 1) {
        printf("Nhap lieu khong hop le.\n");
        return 1;
    }

    int index = binarySearch(arr, n, x);
    if (index != -1) {
        printf("Tim thay %d tai chi so %d (0-based).\n", x, index);
    } else {
        printf("Khong tim thay phan tu %d trong mang.\n", x);
    }

    return 0;
}
 
