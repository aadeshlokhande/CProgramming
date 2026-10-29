// nested for loop

// *
// * *
// * * *
// * * * *
// * * * * *



// #include<stdio.h>
// int main()
// {
//     for(int i = 1; i<=5; i++)
//     {
//         for(int j = 1; j<=i; j++)
//         {
//             printf("* ");
//         }
//         printf("\n");
//     }
//     return 0;
// }



// #include<stdio.h>
// int main()
// {
//     for(int i = 1; i<=5; i++)
//     {
//         for(int j = i; j<=5; j++)
//         {
//             printf("%d ",j);
//         }
//         printf("\n");
//     }
//     return 0;
// }

// #include<stdio.h>
// int main()
// {
//     for(int i = 1; i<=5; i++)
//     {
//         for(int j = 1; j<=i; j++)
//         {
//             printf("* ");
//         }
//         printf("\n");
//     }
//     return 0;
// }


// 1 2 3 ....10
// 11 12 13.....20
// 21 22 23....30
// .
// .
// .
// 91 92 93.... 100

// #include<stdio.h>
// int main()
// {
//     int a = 0;
//     for(int i = 0; i<=9; i++)
//     {
//         for(int j = 1; j<=10; j++)
//         {
//             ++a;
//             printf("%3d ",a);
//         }
//         printf("\n");
//     }
//     return 0;
// }

// ========================================

#include<stdio.h>
int main()
{
    for(int i = 1; i<=5; i++)
    {
        for(int j = 1; j<=i; j++)
        {
            printf("A ");
        }
        printf("\n");
    }
    return 0;
}

