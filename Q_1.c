// #include<stdio.h>

// int main(){
//    char ch= 250;
//    printf("%d %c" , ch, ch); 
//     return 0;
// }



// #include<stdio.h>
// #define x 5+2
// int main(){
//     int a;
//     a=x*x*x;
//     printf("%d", a);
//     return 0;
// }



// #include<stdio.h>

// int main(){
//     for(;NULL;){
//         printf("nsjcadcdsvhfujvn");
//     }
//     printf("End of the loop");
//     return 0;
// }



// #include<stdio.h>

// int main(){
//     int x= 25;
//     if(!!x){
//         printf("%d" , !x);
//     }
//     else{
//         printf("%d" , x);
//     }
//     return 0;
// }





// #include<stdio.h>

// int main(){
//     int a;
//     a= 037+065;
//     printf("%d", a);
//     return 0;
// }





// #include<stdio.h>

// int main(){
//     int x= 011, i;
//     for( 0; i< x; i+=3){
//         printf("Start\n");
//         continue;
//         printf("End");
//     }
//     return 0;
// }





// #include<stdio.h>

// int main(){
//     int a[]= {0, 1, 2, 3, 4, 5, 6, 7, 8 , 9, 10};
//     int i= 0, num;
//     num= a[++i+a[++i]]+a[++i]+a[++i];
//     printf("%d", num);
//     return 0;
// }






// #include<stdio.h>


// int main(){
//     int main(){
//         int a;
//         x= fun(5);
//         printf("%d" , x);
//     //     return 0;
//     // }
//     // int fun(int n){
//     //     int x= 1, k;
//     //     if(n== 1) return x;
//     //     for(k= 1; k< n; ++k)
//     //     x= x+ fun(k)*fun(n-k);
//     //     return x;
//     // }
//     return 0;
// }






// #include<stdio.h>

// int main(){
//     int n, i;
//     printf("Enter number and bit position: ");
//     scanf("%d %d" , &n, &i);

//     int bit= (n>>i)& 1;
//     printf("The %d-th bit is: %d\n" , i, bit);
//     return 0;
// }






// #include<stdio.h>

// int main(){
//   for(int i= 1; i<= 5; i++){
//     for(int j= 1; j<= 5-i; j++){
//       printf(" ");
//     }
//     for(int k= 1; k<= (2*i)- 1; k++){
//       printf("*");
//     }
//     printf("\n");
//   }
//   return 0;
// }





// #include<stdio.h>

// int main(){
//   for(int i= 1; i<= 4; i++){
//     for(int j= 1; j<= 4; j++){
//       if(i== 1 || i== 4 || j== 1 || j== 4){
//         printf("*");
//       }
//       else{
//         printf(" ");
//       }
//     }
//     printf("\n");
//   }
//   return 0;
// }





// #include<stdio.h>

// int main(){
//   for(int i= 1; i<= 5; i++){
//     for(int j= 1; j<= i; j++){
//       if(j%2!= 0){
//         printf("1");
//       }
//       else{
//         printf("0");
//       }
//     }
//     printf("\n");
//   }
//   return 0;
// }





// #include<stdio.h>

// int main(){
//   int ar[4][4], row, col;
//   printf("\n\n Filling the array elements.....");

//   for(row= 0; row<4; row++){
//     for(col= 0; col<4; col++){
//       ar[row][col]=  (row*4+1)+col;
//     }
//   }
//   printf("\n\n Printing the array elements...\n\n");
//   for(row= 0; row<4; row++){
//     for(col= 0; col<4; col++){
//       printf(" %d ", ar[row][col]);
//     }
//     printf("\n\n");
//   }
//   return 0;
// }





// #include<stdio.h>

// int main(){
//   int factorial= 1;
//   int n;
//   printf("Enter a number: ");
//   scanf("%d", &n);
//   if(n%2!= 0){
//     for(int i= 1; i<= n; i++){
//     factorial *= i;
//   }
//   printf("Factorial of %d is %d\n", n, factorial);
//   }
//   else{
//     printf("Sorry");
//   }
  
//   return 0;
// }






// #include<stdio.h>

// int main(){
//     int n, i;
//     printf("Enter number and bit position: ");
//     scanf("%d %d" , &n, &i);

//     n|= (1<<i);
//     printf("Number after setting %d-th bit: %d\n" , i, n);
//     return 0;
// }







// #include <stdio.h>
// #include <stdint.h>
// //#pragma pack(1)  // Comment this line to see padding effect
// struct  A {
//     char c;    // 1 byte
//     int i;     // 4 bytes
// };
// int main() {
// 	int j;
//     struct A a = {'A', 0x12345678};
//     // Get the raw bytes using unsigned char*
//     // ...existing code...
//     unsigned char *ptr = (unsigned char *)&a;
//     printf("Size of struct A: %lu bytes\n", sizeof(a));
//     printf("Byte-by-byte memory layout:\n");
//     for ( j = 0; j < sizeof(a); j++) {
//         printf("Byte %2d: 0x%02X\n", j, ptr[j]);
//     }
// // ...existing code...
//     return 0;
// }
























