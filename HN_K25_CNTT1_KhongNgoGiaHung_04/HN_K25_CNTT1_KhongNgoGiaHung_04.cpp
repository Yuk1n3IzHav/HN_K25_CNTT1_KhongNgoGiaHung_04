#include <stdio.h>
#include <stdlib.h>
int main(){
	int size, i, j, temp, value;
	int choice, elementInsert, minElement,existElement;
	int indexDelete,accurate,count = 0;
	int searchValue, low, high, mid;
	int arr[100];
	int sortflag = 0;
	int sum = 0;
	int currentIndex = 0;
	int inputflag = 0;
	int existcount = 0;
	do{
		printf("\n\t\t-----Menu-----\t\t");
		printf("\n1.Nhap so luong phan tu va gia tri tung phan tu.\n2.In ra gia tri cac phan tu\n3.In cac so lon hon gia tri trung binh cua cac phan tu cua mang\n4.In phan tu co gia tri nho nhat\n5.Them mot phan tu vao dau mang\n6.Xoa mot phan tu tai vi tri cu the\n7.Sap xep mang theo gia tri tang dan(Selection sort)\n8.Kiem tra su ton tai cua gia tri trong mang(Binary search)\n9.In ra cac phan tu xuat hien dung 2 lan trong mang\n10.In ra so lan xuat hien cua mot phan tu\n11.Thoat\n");
		printf("\t\t--------------\t\t\n");
		printf("\nLua chon cua ban: ");
		scanf("%d",&choice);
		printf("\n");
		switch(choice){
			case 1:
				printf("Nhap vao so luong phan tu: ");
				scanf("%d",&size);
				printf("Nhap vao gia tri tung phan tu: \n");
				for (int i = 0;i<size;i++){
					printf("arr[%d] = ",currentIndex);
					scanf("%d",&arr[currentIndex]);
					currentIndex++;
				}
				inputflag = 1;
				break;
			case 2:
				if (!inputflag) {
					printf("Vui long nhap gia tri phan tu truoc!");
					break;
				}
				for (int i = 0;i<currentIndex;i++){
					printf("%d ",arr[i]);
				}
				printf("\n");
				break;
			case 3: 
				if (!inputflag) {
					printf("Vui long nhap gia tri phan tu truoc!");
					break;
				}
				for (int i = 0;i<currentIndex;i++){
					sum += arr[i];
				}
				accurate = sum/currentIndex;
				printf("Trung binh cong cac phan tu cua mang la %d \n",accurate);
				printf("Cac so lon hon trung binh cong la ");
				for (int i = 0;i<currentIndex;i++){
					if (arr[i]>accurate) {
						printf("%d ",arr[i]);
					}
				}
				break;
			case 4:
				if (!inputflag) {
					printf("Vui long nhap gia tri phan tu truoc!");
					break;
				}
				printf("Gia tri nho nhat trong mang la ");
				minElement = arr[0];
				for (int i = 0;i<currentIndex;i++){
					if (minElement>arr[i+1]) minElement = arr[i+1];
				}
				printf("%d",minElement);
				break;
			case 5:
				if (!inputflag) {
					printf("Vui long nhap gia tri phan tu truoc!");
					break;
				}
				printf("Nhap vao so can them: ");
				scanf("%d",value);
				for(int i = 0;i<currentIndex-1;i++){
					for (int j = 0;j<currentIndex-i-1;j++){
						if (arr[j]>arr[j+1]){
							temp = arr[j];
							arr[j]=arr[j+1];
							arr[j+1]=temp;
						}
					}
				}
				arr[0]=value;
				break;
			case 6:
				if (!inputflag) {
					printf("Vui long nhap gia tri phan tu truoc!");
					break;
				}
				printf("Nhap vao chi so can xoa:");
				do{
					scanf("%d",&indexDelete);
					if(indexDelete>=0 && indexDelete<100){
						break;
					}
					printf("Chi so nam trong khoang 0-99, vui long nhap lai");
				}while(1);
				for(int i=indexDelete;i<currentIndex;i++){
					arr[i] = arr[i+1];
				}		
				break;
			case 7:
				if (!inputflag) {
					printf("Vui long nhap gia tri phan tu truoc!");
					break;
				}
				for(int i=1; i<currentIndex; i++){	
					elementInsert = arr[i];
					j = i-1;
					while(arr[j]>elementInsert && j>=0){
						arr[j+1] = arr[j];
						j--;
					}
					arr[j+1] = elementInsert;
				}
				printf("Mang sau khi sap xep la:\n");
				for(int i=0; i<currentIndex; i++){
					printf("%d\t",arr[i]);
				}
				sortflag = 1;
				break;
			case 8:
				if (!inputflag) {
					printf("Vui long nhap gia tri phan tu truoc!");
					break;
				}
				if (!sortflag) {
					printf("Mang chua duoc sap xep! Vui long sap xep (Muc 7)!");
					break;
				}
				printf("Nhap vao phan tu can tim kiem");
				scanf("%d",&searchValue);
				low = arr[0];
				high = arr[currentIndex];
				do {
					mid = low + (high-low)/2;
					if (arr[mid]<searchValue) low = mid + 1;
					else high = mid - 1;
				} while (low!=high && searchValue!=mid);
				if(arr[mid]==searchValue) printf("Phan tu nay ton tai trong mang");
				else printf("Phan tu nay khong ton tai trong mang!");
				break;
			case 9:
				if (!inputflag) {
					printf("Vui long nhap gia tri phan tu truoc!");
					break;
				}
				for (int i = 0;i<currentIndex-1;i++){
					for (int j = 0;j<currentIndex-1-i;j++){
						if (arr[j]==arr[j+1]){
							count++;
						}
						}
						if (count == 2){
							printf ("%d",arr[i]);
							count = 0;
						}
					}
				break;
			case 10:
				if (!inputflag) {
					printf("Vui long nhap gia tri phan tu truoc!");
					break;
				}
				printf("Nhap vao gia tri can kiem tra: ");
				scanf("%d",&existElement);
				for (int i = 0;i<currentIndex;i++){
					if (arr[i] == existElement){
						existcount++;
					}
				}
				if (existcount==0) printf("Gia tri nay khong xuat hien trong mang!");
				else printf("Gia tri nay xuat hien %d lan trong mang",existcount);
				existcount = 0;
				break;
			case 11:
				exit(0);
			}
		
	} while (1);
	return 0;
}
