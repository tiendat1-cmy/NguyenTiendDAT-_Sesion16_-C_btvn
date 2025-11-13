#include<stdio.h>
#include<string.h>
int main(){
	char name[]="Nguyen Tien Dat ";
	int lenght = strlen(name);
	char valude ;
	int j ;
	
	char kq[100] ;
	printf("ten ban dau la :%s\n",name);
	printf("nhap vao ki tu muon xoa ");
	scanf("%c",&valude);
	for(int i=0;i<lenght;i++){
		if(name[i]!=valude){
			kq[j]=name[i];
			j++;
			
		}
	}
	kq[j]='\0';
	printf("chuoi sau khi xoa ki tu %c :%s\n",valude,kq);
	
}