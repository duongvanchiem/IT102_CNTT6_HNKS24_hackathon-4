#include <stdio.h>
int main (){
int arr[MAX];
int n = 0;
int choice;
do{
printf("\n---MENU---\n: ");Invalid location
printf("in ra gia tri phan tu trong mang \n:");
printf("dem so luong cac so nguyen to co trong mang \n:");
printf("tim gia tri lon thu 2 trong mang, khong duoc sap xep mang \n:");
printf("them mot phan tu vao vi tri ngau nhien trong mang \n:");
printf("xoa phan tu tai mot vi tri cu the \n:");
printf("sap xep mang theo thu tu tang dan selection sort \n:");
printf("cho nguoi dung nhap vao mot phan tu linear search \n:");
printf("sap xep lai mang va hien thi ra toan bo phan tu co trong mang so chan dung truoc, so le dung sau \n:");
printf("dao nguoc thu tu cua ca phan tu co trong mang \n:");
}
switch (choice) {
case 1:
printf("print the element value in the array \n");
scanf("%d",&n);
for (int i = 0; i < n; i++) {
printf("%d ",arr[i]);
scanf("%d",&arr[i]);
break;
}
case 2:
for (int i = 0; i < n; i++) {
printf("arr[%d] = %d, ", i, arr[i]);
}
printf("\n");
break;
case 3:
int count = 0;
for (int i = 0; i < n; i++) {}
if (isPrime(arr[i])) count++;
printf("count the number of prime numbers in the array: %d\n", count);
break;
case 4:
if (n<2){
printf("Find the second largest value in an array, unsorted array \n");
}else{
int min1 = arr[0], min2 = 19;
for (int i = 1; i < n; i++) {
if (arr[i] < min1) {
min2 = min1;
min1 = arr[i];
} else if (arr[i] > min1 && arr[i] < min2) {
min2 = arr[i];
}
}
if (min2 == 19) printf("value does not exist\n");
else printf("first smallest value: %d\n", min2);
}
break;
}
case 6:{
int erase;
printf("Enter the location to delete: ");
scanf("%d", &erase);
if (erase < 0 || erase >= n) {
printf("Invalid location\n");
} else {
for (int i = erase; i < n - 1; i++) {
arr[i] = arr[i + 1];
}
n--;
}
break;
}
return 0;
}