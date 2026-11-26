#include<stdio.h>
int main()
{
	int i,j,n,m,c=0,d=0,flag=1;
	printf("enter size of matrix\n");
	scanf("%d%d",&n,&m);
	int a[n][m];
	for(i=0;i<n;i++)
	{
		for(j=0;j<m;j++)
		scanf("%d",&a[i][j]);
	} 
	for(i=0;i<n;i++)
	{
		for(j=0;j<m;j++)
		{
			if((i==j)&&(a[i][j]!=1))
			flag=0;
			if((i!=j)&&(a[i][j]!=0))
			flag=0;
		}
	}
	if(flag==1)
	printf("it is identity matrix\n");
	else
	printf("it is not identity matrix\n");
	return 0;
}
