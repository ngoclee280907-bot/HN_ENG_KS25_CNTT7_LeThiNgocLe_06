#include <stdio.h>
int main(){
    int a[100], n = 0;
    int choice, isEntered = 0;

    for (;;) {
        printf("\n---------- MENU ----------\n");
        printf("1. Nhap so luong phan tu va gia tri tung phan tu\n");
        printf("2. In gia tri cac phan tu trong mang\n");
        printf("3. In cac phan tu co chi so chan trong mang\n");
        printf("4. In ra gia tri nho nhat cua cac phan tu trong mang\n");
        printf("5. Them moi mot phan tu vao vi tri cu the (nguoi dung nhap)\n");
        printf("6. Xoa phan tu tai mot vi tri cu the (nguoi dung nhap)\n");
        printf("7. Sap xep mang theo thu tu giam dan (Insertion sort)\n");
        printf("8. Kiem tra su ton tai (Binary Search)\n");
        printf("9. In ra cac phan tu xuat hien dung 1 lan trong mang\n");
        printf("10. Tim cac cap phan tu co tong bang k\n");
        printf("11. Thoat\n");
        printf("Nhap lua chon: ");
        if (scanf("%d", &choice) != 1) return 0;

        switch (choice) {
            case 1: {
                do {
                    printf("Nhap so phan tu: ");
                    scanf("%d", &n);
                } while (n < 1 || n > 100);
                for (int i = 0; i < n; i++) {
                    printf("a[%d] = ", i);
                    scanf("%d", &a[i]);
                }
                isEntered = 1;
                break;
            }
            case 2: {
                if (!isEntered) { printf("Chua nhap mang!\n"); break; }
                for (int i = 0; i < n; i++)
                    printf("%d%s", a[i], (i == n - 1) ? "" : " ");
                printf("\n");
                break;
            }case 3: {
                if (!isEntered) { printf("Chua nhap mang!\n"); break; }
                int first = 1;
                for (int i = 0; i < n; i++) {
                    if (a[i] % 2 == 0) {
                        printf("%s%d", first ? "" : " ", a[i]);
                        first = 0;
                    }
                }
                if (first) printf("Khong co so chan");
                printf("\n");
                break;
            }
            case 4: {
                if (!isEntered) { printf("Chua nhap mang!\n"); break; }
                int mn = a[0];
                for (int i = 1; i < n; i++)
                    if (a[i] < mn) mn = a[i];
                printf("%d\n", mn);
                break;
            }
            case 5: {
                if (!isEntered) { printf("Chua nhap mang!\n"); break; }
                if (n >= 100) { printf("Mang da day!\n"); break; }
                int index, value;
                printf("Nhap vao so phan tu(%d): ", n);
                scanf("%d", &index);
                if (index < 0 || index > n) { printf("Vi tri khong hop le!\n"); break; }
                printf("Nhap gia tri: ");
                scanf("%d", &value);
                for (int i = n; i > index; --i) a[i] = a[i - 1];
                a[index] = value; n++;
                printf("OK\n");
                break;
            }
            case 6: {
                if (!isEntered) { printf("Chua nhap mang!\n"); break; }
                if (n == 0) { printf("Mang rong!\n"); break; }
                int index;
                printf("Nhap vao so phan tu(%d): ", n - 1);
                scanf("%d", &index);
                if (index < 0 || index >= n) { printf("Vi tri khong hop le!\n"); break; }
                for (int i = index; i < n - 1; ++i) a[i] = a[i + 1];
                n--; printf("OK\n");
                break;
            }
            case 7: {
                if (!isEntered) { printf("Chua nhap mang!\n"); break; }
                for (int i = 1; i < n; i++) {
                    int key = a[i], j = i - 1;
                    while (j >= 0 && a[j] < key) { a[j + 1] = a[j]; j--; }
                    a[j + 1] = key;
                }
                for (int i = 0; i < n; i++)
                    printf("%d%s", a[i], (i == n - 1) ? "" : " ");
                printf("\n");
                break;
            }
            case 8:
            case 9:
            case 10:
                printf("Em khong biet lam.\n");
                break;
            case 11:
                printf("Cam on vi da den!\n");
                return 0;
            default:
                printf("Lua chon khong hop le!\n");
        }
    }
}