#include <stdio.h>

#define MAX 100

int main() {
    int arr[MAX];
    int n = 0; 
    int choice;

    do {
        printf("\n+---CHUONG TRINH QUAN LY DANH SACH SO NGUYEN---+\n");
        printf("1. Khoi tao mang ban dau\n");
        printf("2. Hien thi danh sach phan tu\n");
        printf("3. Chen phan tu vao vi tri nhap vao\n");
        printf("4. Xoa phan tu tai vi tri\n");
        printf("5. Cap nhat gia tri theo vi tri\n");
        printf("6. Thoat chuong trinh\n");
        printf("------------------------------------------------\n");
        printf("Moi ban chon chuc nang: ");
        scanf("%d", &choice);

        switch(choice) {

        
        case 1: {
            printf("Nhap so luong phan tu can khoi tao: ");
            scanf("%d", &n);

            for (int i = 0; i < n; i++) {
                printf("Nhap gia tri phan tu %d: ", i+1);
                scanf("%d", &arr[i]);
            }

            printf("<--- Nhap thanh cong %d phan tu vao mang --->\n", n);
            break;
        }

        
        case 2: {
            printf("-----DANH SACH CAC PHAN TU TRONG MANG-----\n");
            for (int i = 0; i < n; i++) {
                printf("%d ", arr[i]);
            }
            printf("\n-------------------------------------------\n");
            break;
        }

        
        case 3: {
            int pos, value;
            printf("Nhap vi tri can chen phan tu (0 -> %d): ", n);
            scanf("%d", &pos);

            if (pos < 0 || pos > n) {
                printf("Vi tri khong hop le!\n");
                break;
            }

            printf("Nhap gia tri can chen: ");
            scanf("%d", &value);

            for (int i = n; i > pos; i--) {
                arr[i] = arr[i-1];
            }
            arr[pos] = value;
            n++;

            printf("<--- Chen thanh cong %d vao vi tri %d --->\n", value, pos);
            break;
        }

       
        case 4: {
            int pos;
            char confirm;

            printf("Nhap vi tri can xoa (0 -> %d): ", n-1);
            scanf("%d", &pos);

            if (pos < 0 || pos >= n) {
                printf("Vi tri khong hop le!\n");
                break;
            }

            printf("Ban co chac muon xoa phan tu nay khong (Y/N)? ");
            scanf(" %c", &confirm);

            if (confirm == 'Y' || confirm == 'y') {
                for (int i = pos; i < n - 1; i++) {
                    arr[i] = arr[i + 1];
                }
                n--;
                printf("<--- Da xoa thanh cong phan tu tai vi tri %d --->\n", pos);
            } else {
                printf("Huy thao tac xoa!\n");
            }

            break;
        }

        
        case 5: {
            int pos, value;
            printf("Nhap vi tri muon cap nhat (0 -> %d): ", n-1);
            scanf("%d", &pos);

            if (pos < 0 || pos >= n) {
                printf("Vi tri khong hop le!\n");
                break;
            }

            printf("Nhap gia tri moi: ");
            scanf("%d", &value);

            arr[pos] = value;
            printf("<--- Cap nhat thanh cong gia tri tai vi tri %d --->\n", pos);
            break;
        }

        
        case 6:
            printf("Thoat chuong trinh...\n");
            break;

        default:
            printf("Lua chon khong hop le! Moi chon lai.\n");
        }

    } while (choice != 6);

    return 0;
}

