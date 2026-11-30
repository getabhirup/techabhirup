/*wco to find the sum of even index & odd index elements separately*/
#include<stdio.h>
int main()
{
	int a[100],n,i, esum=0,osum=0;
	printf("Enter array size:");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
	   scanf("%d",&a[i]);
    }
    for(i=0;i<n;i++)
    {
    	if(i%2==0)
    	{
    		esum+=a[i];
    				   
		}
	    else 
		{
		    osum+=a[i];	
		}        
	}
	

			printf("The sum of even index elements are: %d\n",esum);
			printf("The sum of odd index elements are: %d\n",osum);				
	
	
	   
}