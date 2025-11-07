#include <stdio.h>

int main() {
    int arr[100];
    int n = 0;
    int choice;

    do {
        printf("\n**********MENU**********\n");
        printf("1. Nhap mang\n");
        printf("2. In mang\n");
        printf("3. In cac phan tu chi so chan\n");
        printf("4. In phan tu lon nhat\n");
        printf("5. Them phan tu vao vi tri cu the\n");
        printf("6. Xoa phan tu tai vi tri cu the\n");
        printf("7. Sap xep giam dan (Insertion sort)\n");
        printf("8. Tim phan tu (Binary Search)\n");
        printf("9. In cac phan tu xuat hien dung 1 lan\n");
        printf("10. In cac cap phan tu co tong bang k\n");
        printf("0. Thoat\n");
        printf("Chon chuc nang: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1: {
                printf("Nhap so luong phan tu (<=100): ");
                scanf("%d", &n);
                if(n < 0 || n > 100) {
                    printf("So luong khong hop le\n");
                    n = 0;
                    break;
                }
                for(int i = 0; i < n; i++) {
                    printf("Nhap arr[%d]: ", i);
                    scanf("%d", &arr[i]);
                }
                break;
            }

            case 2: {
                if(n == 0) printf("Mang rong\n");
                else {
                    printf("Mang: ");
                    for(int i = 0; i < n; i++) printf("%d ", arr[i]);
                    printf("\n");
                }
                break;
            }

            case 3: {
                if(n == 0) printf("Mang rong\n");
                else {
                    printf("Phan tu chi so chan: ");
                    for(int i = 0; i < n; i += 2) printf("%d ", arr[i]);
                    printf("\n");
                }
                break;
            }

            case 4: {
                if(n == 0) printf("Mang rong\n");
                else {
                    int maxVal = arr[0];
                    for(int i = 1; i < n; i++)
                        if(arr[i] > maxVal) maxVal = arr[i];
                    printf("Phan tu lon nhat: %d\n", maxVal);
                }
                break;
            }

            case 5: {
                if(n == 100) {
                    printf("Nhap du lieu vao khong hop le\n");
                    break;
                }
                int x, pos;
                printf("Nhap du lieu can them: ");
                scanf("%d", &x);
                printf("Nhap vi tri can them (0 den %d): ", n);
                scanf("%d", &pos);
                if(pos < 0 || pos > n) {
                    printf("Vi tri khong hop le\n");
                    break;
                }
                for(int i = n; i > pos; i--) arr[i] = arr[i-1];
                arr[pos] = x;
                n++;
                printf("Da them phan tu\n");
                break;
            }

            case 6: {
                if(n == 0) {
                    printf("Mang rong, khong the xoa\n");
                    break;
                }
                int pos;
                printf("Nhap vi tri can xoa (0 den %d): ", n-1);
                scanf("%d", &pos);
                if(pos < 0 || pos >= n) {
                    printf("Vi tri khong hop le\n");
                    break;
                }
                for(int i = pos; i < n-1; i++) arr[i] = arr[i+1];
                n--;
                printf("Da xoa phan tu\n");
                break;
            }

            case 7: {
                for(int i = 1; i < n; i++) {
                    int key = arr[i];
                    int j = i - 1;
                    while(j >= 0 && arr[j] < key) {
                        arr[j+1] = arr[j];
                        j--;
                    }
                    arr[j+1] = key;
                }
                printf("Da sap xep giam dan\n");
                break;
            }

            case 8: {
                if(n == 0) {
                    printf("Mang rong\n");
                    break;
                }
                int x;
                printf("Nhap gia tri can tim: ");
                scanf("%d", &x);

                // Sap xep tang dan de tim binary search
                for(int i = 1; i < n; i++) {
                    int key = arr[i];
                    int j = i - 1;
                    while(j >= 0 && arr[j] > key) {
                        arr[j+1] = arr[j];
                        j--;
                    }
                    arr[j+1] = key;
                }

                int left = 0, right = n - 1;
                int found = 0;
                while(left <= right) {
                    int mid = (left + right) / 2;
                    if(arr[mid] == x) {
                        found = 1;
                        break;
                    } else if(arr[mid] < x) left = mid + 1;
                    else right = mid - 1;
                }

                if(found) printf("%d co trong mang\n", x);
                else printf("%d khong co trong mang\n", x);
                break;
            }

            case 9: {
                if(n == 0) {
                    printf("Mang rong\n");
                    break;
                }
                printf("Phan tu xuat hien dung 1 lan: ");
                for(int i = 0; i < n; i++) {
                    int count = 0;
                    for(int j = 0; j < n; j++)
                        if(arr[i] == arr[j]) count++;
                    if(count == 1) printf("%d ", arr[i]);
                }
                printf("\n");
                break;
            }

            case 10: {
                if(n < 2) {
                    printf("Khong co cap phan tu\n");
                    break;
                }
                int k;
                printf("Nhap k: ");
                scanf("%d", &k);
                int found = 0;
                printf("Cac cap co tong bang %d: ", k);
                for(int i = 0; i < n-1; i++)
                    for(int j = i+1; j < n; j++)
                        if(arr[i] + arr[j] == k) {
                            printf("(%d,%d) ", arr[i], arr[j]);
                            found = 1;
                        }
                if(!found) printf("Khong co cap nao\n");
                else printf("\n");
                break;
            }

            case 0:
                printf("Ket thuc chuong trinh\n");
                break;

            default:
                printf("Lua chon khong hop le\n");
        }

    } while(choice != 0);

    return 0;
}

