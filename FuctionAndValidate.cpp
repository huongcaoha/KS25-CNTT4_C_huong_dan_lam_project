#include<stdio.h>
#include<string.h>
int getNumber(char suggest[],int min ,int max){
	int number ;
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

void deleteCharactor(char *string,int index){
	int length = strlen(string);
	for(int i = index ; i < length- 1 ; i++ ){
		string[i] = string[i+1];
	}
	string[length-1] = '\0';	
}

void removeSpaces(char *str) {
	int index = 0;
    while(str[0] == ' '){
    		deleteCharactor(str,index);
	}
}

void getString(char *string,char suggest[],int size){
	do {
		printf("%s : \n",suggest);
		fgets(string,size,stdin);
		string[strcspn(string,"\n")] = 0;
		
		if(strlen(string) == 0){
			printf("Please , can not blank \n");
		}else if (string[0] == ' ') {
			removeSpaces(string);
			printf("Please , can not blank \n");
			
		}
	
	}while(strlen(string) == 0);
}

int main (){
	char suggest[] = "Nhap ten cua ban";
	char name[50];
	getString(name,suggest,sizeof(name));
	printf("Name : %s",name);
}
