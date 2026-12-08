#include <stdio.h>
int main()
{
    int n,i;
    float R[100], tong_nghich_dao =0, Rtd;
    do {
        printf("nhap so dien tro n (1-100):");
        scanf("%d",&n);
    }
    while(n <1|| n> 100);
    for (i=0; i<n; i++){
        do{
            printf("nhap R[%d]:", i+1);
            scanf("%f",&R[i]);
            if (R[i] <=0){
            printf("gia tri khong hop le, vui long nhap lai\n");
            }
        } while (R[i]<=0);
    }
    for (i=0;i<n;i++){
        tong_nghich_dao += 1.0f/ R[i];
    }
    Rtd= 1.0f / tong_nghich_dao;
    printf("dien tro tuong duong:%.2f\n", Rtd);
    return 0;
}