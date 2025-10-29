#include<stdio.h>
int main(){
	int N,i,tong=0;
	printf("Nhap N:");
	scanf("%d",&N);
	for (i = 1; i <= N; i++){
		tong += i;
}	
	printf("tong cac so:%d\n", tong);

	return 0;
}
