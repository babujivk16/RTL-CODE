#include<stdio.h>
int main()
{
    int arr[20],n;
    printf("enter the no of element: ");
    scanf("%d",&n);
    printf("enter the element of array:\n");
    for(int i=0;i<n;i++)
    {
    scanf("%d",&arr[i]);
    }
    int temp;
    for(int j = 0;j<n-1;j++)
    {
        for(int k=0;k<n-1-j;k++)
        {
            if(arr[k]>arr[k+1])
            {
                temp = arr[k];
                arr[k] = arr[k+1];
                arr[k+1] = temp;
            }
        }
    }
    for(int i=0;i<n/2;i++)
    {
        printf("%d",arr[i]);
    }
    for(int i = n-1;i>=n/2;i--)
    {
        printf("%d",arr[i]);
    }
    return 0;
}
