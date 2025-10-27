#include <stdio.h>
int main(){
	int n;
	printf("Nhap so bat ki ");
	scanf("%d",&n);
	if(n > 0) {
		printf("So duong \n");
			
	} else if (n < 0) {
		printf("so am \n");	
		
	} else {
		printf("so 0 \n");
		
	}
   	
	return 0;
}
