/* w.c.p to find the sum of even-indexed and 
odd-indexed elements seperately.*/
#include<stdio.h>
int main()
{
	int n, i, eSum=0, oSum=0;
	printf("enter the size of the array");
	scanf("%d",&n);
	int a[n];
	printf("enter the array elements");
	for(i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
	for(i=0;i<n;i++){
		if(i%2==0){
			eSum=eSum+a[i];
		}
		else{
			oSum=oSum+a[i];
		}
	}
		printf("Sum of Even=%d",eSum);
		printf("\nSum of Odd=%d",oSum);
		return 0;
}
	
