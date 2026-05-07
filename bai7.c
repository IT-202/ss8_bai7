#include <stdio.h>

int main (){
    int a[100],n ;
    printf("nhap so phan tu: ");
    scanf("%d",&n);
    for (int i = 0; i < n ; i++)
    {
        printf("a[%d]=",i);
        scanf("%d",&a[i]);
        while (a[i]%2==0)
        {
            printf("vui long nhap lai so le: ");
            scanf("%d",&a[i]);
        }
    }
    printf("mang so le la\n");
    for (int i = 0; i < n; i++)
    {
        printf("a[%d]=%d\n",i,a[i]);
        
    }
    return 0 ;
}