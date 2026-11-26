#include<stdio.h>
void reverse(int *arr,int left,int right);
int main()
{
	int b[100],k,n,i;
	scanf("%d%d",&n,&k);
	for(i=0;i<n;i++)
	scanf("%d",&b[i]);
	k=k%n;
	reverse(b,0,n-1);
	reverse(b,0,k-1);
	reverse(b,k,n-1);
	for(i=0;i<n;i++)
	printf("%d ",b[i]); 
	return 0;
}
void reverse(int *arr,int left,int right)
{
	int temp;
	while(left<right)
	{
		temp=arr[left];
		arr[left]=arr[right];
		arr[right]=temp;
		left++;
		right--;		
	}
}
