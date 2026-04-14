#include <stdio.h>

int main(void) {
    float diemtoan,diemli,diemvan;
    int namsinh;
    float ngansach;
    float diemtb;
    float tygia=24000;
    float usd;
    int vnd;
    printf("Nhap diemToan: ");
    scanf("%f", &diemtoan);
    printf("Nhap diemli: ");
    scanf("%f", &diemli);
    printf("Nhap diemvan: ");
    scanf("%f", &diemvan);
    diemtb=(diemtoan+diemli+diemvan)/3;
    printf("Diem trung binh: %.2f\n", diemtb);
    printf("namsinh");
    scanf("%d", &namsinh);
    printf("Nhap ngansach: ");
    scanf("%f", &ngansach);
    usd=ngansach/tygia;
    vnd=usd*tygia;
    printf("Chuyen sang USD: %.2f USD\n",usd);
    printf("Chuyen lai VND: %d VND\n",vnd);
printf("inradiachi:");
    printf("dia chi diemtoan:%p\n",&diemtoan);
    printf("dia chi diemli:%p\n",&diemli);
    printf("dia chi diemvan:%p\n",&diemvan);
    printf("dia chi diemtb:%p\n",&diemtb);
    printf("dia chi namsinh:%p\n",&namsinh);
    printf("dia chi ngansach:%p\n",&ngansach);
    printf("dia chi tygia:%p\n",&tygia);
    printf("dia chi usd:%p\n",&usd);
    printf("dia chi vnd:%p\n",&vnd);


  return 0;
}