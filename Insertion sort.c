//w.a.p to perform insertion sort
#include<stdio.h>
int main(){
	int i, j,key,n;
	printf("enter the size of the array:");
	scanf("%d",&n);
	int a[n];
	printf("enter array elements:");
	for(i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
	for(i=1;i<n;i++){//starts from index [1]
		key=a[i]; //a[i]=index 1 = 2... key=a[i] ->key=a[1]-> key=2
		j=i-1;// we compare the key value with it's immediate left indexed value
		while(j>=0 && a[j]>key){ //j>=0 and shift only elements>key
			a[j+1]=a[j];
			j--;
		}
		a[j+1]=key;
	}
	printf("Array in assending order:\n");
	for(i=0;i<n;i++){
		printf("%d",a[i]);
	}
	return 0;
}

