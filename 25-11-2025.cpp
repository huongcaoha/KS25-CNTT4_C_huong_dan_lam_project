#include<stdio.h>

int getNumber(char suggest[],int min ,int max){
	int number = 0 ;
	do {
		printf("%s  : ",suggest );
		scanf("%d",&number);
		while(getchar() != '\n');
		if(number < min || number > max){
			printf("Enter number >= %d and number <= max \n",min ,max);
		}
	}while(number == 0 || number < min || number > max);
	return number ;
	
}

void mainMenu(){
	printf("||===========================Main============================||\n");
	printf("||                     1. Quan ly sach                       ||\n");
	printf("||                     2. Quan ly phieu muon                 ||\n");
	printf("||                     3. Thoat                              ||\n");
	printf("||===========================================================||\n");
	printf("\n");
}

void menuBook(){
	printf("||=======================QUAN LY SACH========================||\n");
	printf("||                     1. Them moi sach                      ||\n");
	printf("||                     2. Cap nhat thong tin sach            ||\n");
	printf("||                     3. Hien thi danh sach sach            ||\n");
	printf("||                     4. Xoa thong tin sach                 ||\n");
	printf("||                     5. Tim kiem sach                      ||\n");
	printf("||                     6. Quay lai menu chinh                ||\n");
	printf("||===========================================================||\n");
	printf("\n");
}

void menuBorrow(){
	printf("||======================QUAN LY PHIEU MUON===================||\n");
	printf("||                     1. Them phieu muon                    ||\n");
	printf("||                     2. Tra sach                           ||\n");
	printf("||                     3. Hien thi danh sach phieu muon      ||\n");
	printf("||                     4. Quay lai menu chinh                ||\n");
	printf("||===========================================================||\n");
	printf("\n");
}
int main (){
	int choice ;
	
	do {
		mainMenu();
		char suggest[] = "Nhap lua chon cua ban";
		choice = getNumber(suggest,1,3);
		
		switch(choice){
			case 1 : {
				int choose = 0 ;
				
				do {
					menuBook();
					char suggestSub[] = "Nhap lua chon cua ban";
					choose = getNumber(suggestSub,1,6);
				}while(choose != 6);
				
				break;
			}
			
			case 2 : {
				int choose = 0 ;
				
				do {
					menuBorrow();
					char suggestSub[] = "Nhap lua chon cua ban";
					choose = getNumber(suggestSub,1,4);
				}while(choose != 4);
				break;
			}
			
			case 3 : {
				printf("Tam biet !!!");
				break;
			}
			default : {
				printf("Lua chon khong dung \n");
				break;
			}
		}
	}while(choice != 3);
}
