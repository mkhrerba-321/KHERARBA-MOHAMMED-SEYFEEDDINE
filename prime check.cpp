#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int main() {
	int i, n;
	printf("enter n");
	scanf("%d", &n);
	if(n>1){
	 for (i = 2;i < n 	;i++) {
		if (n % i== 0) {

			printf("is not prime\n");
			printf("smallest diviser=%d\n", i);break;
		}
	 }
	if (i == n) {
		printf("is prime");
	}
	}
		
	
	else{
 printf(" is not prime");}

}