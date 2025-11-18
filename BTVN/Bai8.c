#include <stdio.h>

int isPrime(int x) {
    if (x < 2) return 0;
    for (int i = 2; i * i <= x; i++)
        if (x % i == 0) return 0;
    return 1;
}

int main() {
    int arr[100];  
    int n = 0;
    int choice;

    do {
        printf("\n========== MENU ==========\n");
        printf("1. Nhap so phan tu va tung phan tu\n");
        printf("2. In ra cac phan tu la so chan\n");
        printf("3. In ra cac phan tu la so nguyen to\n");
        printf("4. Dao nguoc mang\n");
        printf("5. Sap xep mang\n");
        printf("6. Nhap vao 1 phan tu va tim kiem\n");
        printf("7. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {

            case 1: {
                printf("Nhap so phan tu: ");
                scanf("%d", &n);

                for (int i = 0; i < n; i++) {
                    printf("Nhap arr[%d]: ", i);
                    scanf("%d", arr + i);
                }
                break;
            }

            case 2: {
                printf("Cac so chan: ");
                for (int i = 0; i < n; i++)
                    if (*(arr + i) % 2 == 0)
                        printf("%d ", *(arr + i));
                printf("\n");
                break;
            }

            case 3: {
                printf("Cac so nguyen to: ");
                for (int i = 0; i < n; i++)
                    if (isPrime(*(arr + i)))
                        printf("%d ", *(arr + i));
                printf("\n");
                break;
            }

            case 4: {
                for (int i = 0; i < n / 2; i++) {
                    int t = *(arr + i);
                    *(arr + i) = *(arr + (n - 1 - i));
                    *(arr + (n - 1 - i)) = t;
                }
                printf("Mang sau khi dao nguoc: ");
                for (int i = 0; i < n; i++) printf("%d ", *(arr + i));
                printf("\n");
                break;
            }

            case 5: {
                int sc;
                printf("\n--- MENU SAP XEP ---\n");
                printf("1. Tang dan\n");
                printf("2. Giam dan\n");
                printf("Lua chon: ");
                scanf("%d", &sc);

                for (int i = 0; i < n - 1; i++) {
                    for (int j = i + 1; j < n; j++) {
                        if ((sc == 1 && *(arr + i) > *(arr + j)) ||
                            (sc == 2 && *(arr + i) < *(arr + j))) {

                            int t = *(arr + i);
                            *(arr + i) = *(arr + j);
                            *(arr + j) = t;
                        }
                    }
                }

                printf("Mang sau khi sap xep: ");
                for (int i = 0; i < n; i++) printf("%d ", *(arr + i));
                printf("\n");
                break;
            }

            case 6: {
                int x, found = 0;
                printf("Nhap phan tu can tim: ");
                scanf("%d", &x);

                for (int i = 0; i < n; i++) {
                    if (*(arr + i) == x) {
                        printf("Tim thay %d tai vi tri %d\n", x, i);
                        found = 1;
                        break;
                    }
                }
                if (!found) printf("Khong tim thay!\n");
                break;
            }

            case 7:
                printf("Thoat chuong trinh...\n");
                break;

            default:
                printf("Lua chon khong hop le!\n");
        }

    } while (choice != 7);

    return 0;
}

