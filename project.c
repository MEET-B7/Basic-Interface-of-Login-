  /*this is interface of how any website get our email and add
   its salt(systems own different numbers) to make email unable
   to hack it checks on basic level like is it include "@" and 
   "." or not*/
#include<stdio.h>
#include<string.h>
void addsalt(char newpass[]);
int main ()
{
    int sum=0 , a ; 
    char email[100] , d[2]={'@','.'};
    printf("Email:"); 
    scanf("%s", &email); 
     a=strlen(email); 
     for(int i=0 ; i<a ; i++)
     {
         for(int j=0 ; j<2 ; j++)
         {
             if(email[i]==d[j])
             {
                 sum=sum+1; 
             }
         }
     }
     if(sum==2)
     {
         printf("Valid\n"); 
     }
     else
     {
         printf("enter valid email");
         
     }
     char pass[100];
    printf("enter pass:");
    scanf("%s",pass);
    addsalt(pass);


     // to print thank you in box
     
     
        int w=21;
        int h=5;
        int in_w=19;
        int in_h=3;
        char txt[]= "THANK YOU";
        int wordl=9;
        int txtrow=in_h/2;

        for (int i=0;i<w;i++) 
        {
            printf("*");
        }
        printf("\n");
        for(int r=0;r<in_h;r++)
        {
            printf("*");
            if (r==txtrow)
            {
                int space=in_w - wordl;
                int left = space/2;
                int right = space - left;
                for(int i=0;i<left;i++)
                {
                    printf(" ");
                }
                printf("%s",txt);
                for(int i=0;i<right;i++)
                {
                    printf(" ");
                }
            }
            else 
            {
                for(int i=0;i<in_w;i++)
                {
                    printf(" ");
                }
            }
            printf("*\n");
        }
        for(int i=0;i < w;i++)
        {
            printf("*");
        }
    printf("\n");
    
    return 0;
}

    void addsalt(char newpass[]) {
    char salt[100]="123";
    newpass[200];
    strcat(newpass,salt);
    puts(newpass);

 }