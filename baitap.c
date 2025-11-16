#include<stdio.h>
    int main(){
       int a[100];
       int n;
       int choice;
       char confirm ;
       int sorted = 0;
       do { 
       printf("+---Chuong trinh quan ly danh sach so nguyen---+\n");
       printf("----------------------MENU----------------------\n");
       printf("1.Khoi tao mang ban dau                         | \n");
       printf("2.Hien thi danh sach phan tu                    | \n");
       printf("3.Chen them 1 so vao vi tri nhap vao            | \n");
       printf("4.Xoa theo vi tri                               | \n");
       printf("5.Cap nhat gia tri theo vi tri                  | \n");
       printf("6.Thoat chuong trinh                            | \n");
       printf("+-----------------------------------------------+\n");
        printf("Moi ban nhap chuc nang :                         \n ");
       scanf("%d",&choice);
          switch (choice) {
          	case 1 :{
          		printf("Nhap so luong phan tu can khoi tao :\n");
          		scanf("%d",&n);
          		if(n <= 0 && n>100){
          			printf("nhap sai roi");
          			n = 0;
          			break;
          			
          		}
          		for(int i = 0; i < n;i++){
				printf("Nhap gia tri phan tu %d: ",i+1);
                    scanf("%d", &a[i]);
				}
				sorted = 0;
				break;
			}	
			case 2:{
				printf("-----Danh sach cac phan tu trong mang-----");
				if(n == 0){
					printf("mang rong\n");
				}
				printf("mang hien tai: ");
				printf("[");
				for(int i = 0; i < n;i++){
					printf("%d ",a[i]);
				}
				printf("]");
				break;
			}
				
            case 3:{
				if(n >= 100){
					printf("mang da day!!");
					break;
				}
				
				int index,value;
				printf("Nhap vi tri can them phan tu ");
				scanf("%d",&index );
				printf("Nhap gia tri can them tai vi tri %d: ",index);
				scanf("%d",&value);
				if(index < 0 || index > n){
					printf("chi so khong hop le!!! \n");
					break;
				}
				for(int i = n; i > index;i--){
					a[i] = a[i-1];
				}
				a[index] = value;
				n++;
				printf("Da them thanh cong so %d vao vi tri index %d \n",value,index);
				
				break;
			}
            case 4:{
				if(n == 0){
					printf("mang rong\n");
					break;
				}
				
				int index;
				printf("Nhap vao vi tri can xoa phan tu : ");
				scanf("%d",&index);
				printf("Ban co chac muon xoa phan tu nay khong(Y/N) ?\n");
				scanf(" %c", &confirm);
				if (confirm == 'Y' || confirm == 'y') {
                        for (int i = index; i < n - 1; i++) {
                            a[i] = a[i + 1];
                        }
                        n--;
                        printf("Da xoa thanh cong phan tu tai vi tri %d\n", index);
                    } else {
                        printf("Huy thao tac xoa!\n");
                    }
                
                break;
            }
            case 5:{
			    int index, value;
                printf("\nNhap vao vi tri phan tu can cap nhat: ");
                scanf("%d", &index);
                if (index < 0 || index >= n) {
                    printf("Vi tri khong hop le!\n");
                } else {
                    printf("Nhap vao gia tri moi (gia tri cu %d): ", a[index]);
                    scanf("%d", &value);
                    a[index] = value;
                    printf("Da cap nhat thanh cong phan tu tai vi tri %d\n", index);
                }
                break;
            }
            case 6:{
                printf("Thoat chuong trinh!\n");
                break;
            }
             default: {
                printf("Lua chon khong hop le!\n");
                break;
            }
        }

        printf("Ban co muon nhap tiep khong (Y/N)?:\n ");
        scanf(" %c", &confirm);

    } while (confirm == 'Y' || confirm == 'y');

    return 0;
}
