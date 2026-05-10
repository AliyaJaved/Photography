#include<stdio.h>
#include<conio.h>
void input(int);
void check(int);
void reverse(int);
void arm(int,int);
int no,sum,temp;
int main()
{
    int ch;
    printf("1.input no\n");
    printf("2.check pos or neg\n");
    printf("3.Reverse\n");
    printf("4.armstrong\n");
    printf("5.exit\n");
    printf("Enter your choice");
    scanf("%d",&ch);
    if(ch==1)
        input(no);
    else if(ch==2)
        check(no);
    else if(ch==3)
        reverse(no);
    else if(ch==4)
        arm(sum,temp);
    else{
        printf("Are u sure u want to exit");
        getch();
        main();
    }
}
    void input(int no)
    {
        printf("Enter a no");
        scanf("%d",&no);
        getch();
        main();
    }
    void check(int no){
        if(no>0)
        {
            printf("No is pos");
            arm(sum,temp);
        }
        else
            printf("No is negative");
        getch();
        main();
    }
    void reverse(int no)
    {
        int rev=0,rem=0;
        while(no!=0){
            rem=no%10;
            no=no/10;
            rev=rem*rem*rem;
        }
        printf("Reverse no is %d",no);
        arm(sum,temp);
        getch();
        main();
    }
    void arm(int sum,int temp)
    {
        if(sum==temp)
            printf("No is armstrong");
        else
            printf("No is not armstrong");
            getch();
            main();
        }