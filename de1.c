#include<stdio.h>
#include<math.h>
#define MAX 100
int main(){
	
	int choice,size,i,j,value,pos,x,n;
	int arr[MAX];
	int sum = 0;
	int found = -1;
	while(1){
		printf("\n+---------------------------------MENU---------------------------------------+\n");
		printf("|1.nhap so phan tu va gia tri cho mang                                        |\n");
		printf("|2.in ra cac phan tu trong mang                                              |\n");
		printf("|3.tim gia tri lon nhat va nho nhat                                          |\n");
		printf("|4.in ra tong tat ca phan tu                                                 |\n");
		printf("|5.them mot phan tu vao cuoi mang, mang do nguoi dung nhap                   |\n");
		printf("|6.xoa phan tu tai mot vi tri cu the                                         |\n");
		printf("|7.sap xep mang theo thu tu tang dan                                         |\n");
		printf("|8.cho nguoi dung nhap vao mot phan tu, tim kiem xem phan tu co ton tai khong|\n");
		printf("|9.in ra toan bo so nguyen trong mang                                        |\n");
		printf("|10.sap xep mang theo thu tu tang dan                                        |\n");
		printf("|11.thoat chuong trinh                                                       |\n");
		printf("+----------------------------------------------------------------------------+\n");
		
		printf("moi nhap lua chon: ");
		scanf("%d",&choice);
		
		switch(choice){
			case 1:
				while(1){
				printf("moi nhap so phan tu trong mang: ");
				scanf("%d",&size);
				if(size > 0 && size < 100){
					break;
				}
				printf("nhap sai so luong !!! \n");
				printf("vui long nhap lai !!");
				}
				printf("moi nhap cac phan tu trong mang: \n");
				for(i = 0; i < size; i++){
					printf("arr[%d] = ",i);
					scanf("%d",&arr[i]);
				}
				printf("nhap mang thanh cong !!!\n");
				break;
			case 2:
				if(size == 0){
					printf("mang rong, vui long chon chuc nang 1 de nhap du lieu");
				}
				printf("cac phan tu co trong mang la: ");
				for(i=0; i < size; i++){
					printf("%d ",arr[i]);
				}
				break;
			case 3:
				if(size == 0){
					printf("mang rong, vui long chon chuc nang 1 de dien phan tu !!");
					break;
				}
				int max = arr[0];
				int min = arr[0];
				
				for(i = 1; i < size; i++){
    				if(arr[i] > max) max = arr[i];
    					if(arr[i] < min) min = arr[i];
    			}
    			printf("gia tri lon nhat trong mang la %d\n", max);
    			printf("gia tri nho nhat trong mang la %d\n", min);
				break;
			case 4:
				if(size == 0){
					printf("mang rong, vui long chon chuc nang 1 de dien phan tu !!");
					break;
				}
				for(i = 0; i < size; i++){
					sum += arr[i];
				}
				printf("tong cac phan tu trong mang = %d\n",sum);
				break;
			case 5:
				printf("nhap phan tu muon them vao cuoi mang: ");
				scanf("%d",&value);
				if(size == MAX){
					printf("mang da day !!!");
				}else{
					arr[size] = value;
					size++;
					printf("them phan tu vao cuoi mang thanh cong !!!");
				} 
				break;
			case 6:
				printf("nhap vi tri can xoa (0 - %d): ",size-1);
				scanf("%d",&pos);
				
				if(pos < 0 || size <= pos){
					printf("vi tri khong hop le !!!\n");
					break;
				}else{
					for(i = pos; i < size-1; i++){
						arr[i] = arr[i + 1];
					}
					size--;
				}
				printf("da xoa phan tu thanh cong !!!\n");
				break;
			case 7:
				for(i = 0; i < size-1; i++){
					for(j = 0; j < size - i - 1; j++){
						if(arr[j] > arr[j + 1]){
							int temp = arr[j];
							arr[j] = arr[j + 1];
							arr[j + 1] = temp;
						}
					}
				}
				printf("sap xep tang dan thanh cong !!!\n");
				break;
			case 8:
				printf("nhap gia tri can tim: ");
				scanf("%d",&x);
				
				for(i = 0; i < size; i++){
					if(arr[i] == x){
						found = i;
						break;
					}
				}
				if(found != -1){
					printf("tim thay %d tai vi tri arr[%d]\n",x,found);
				}else{
					printf("khong tim thay %d trong mang\n",x);
				}
			case 9:
			if(size == 0){
               printf("Mang rong. Vui long nhap du lieu truoc\n");
               break;
            } 
            printf("Cac so nguyen to trong mang: ");
            for(i = 0; i < size; i++){
 			n = arr[i];
            int flag = 1;
            if(n < 2) flag = 0;
              else {
                  for(j = 2; j <= sqrt(n); j++){
                     if(n % j == 0){
                     flag = 0;
                     break;
                    }
                }
            }
            if(flag == 1)
               printf("%d, ", n);
            }
            printf("\n");
            break;
			case 10:
				if(size == 0){
	                printf("Mang rong. Vui long nhap du lieu truoc\n");
	                break;
	            } 
	            for(i = 0; i < size - 1; i++){
	                int min = i;
	                for(j = i + 1; j < size; j++){
	                    if(arr[j] < arr[min])
	                        min = j;
	                }
	                int temp = arr[i];
	                arr[i] = arr[min];
	                arr[min] = temp;
	            }
	            printf("Mang da duoc sap xep tang dan (Selection Sort)\n");
	            break;
	        case 11:
	        printf("thoat chuong trinh");							    
			}
		if(choice == 11){
			break;
		}
		}
	return 0;
}
