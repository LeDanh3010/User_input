#include <stdio.h>
#include <stdlib.h>

int main(){
    //reading a character sequence
    // char ch;
    // char word[10];
    // int i = 0;
    // printf("Enter your string:\n");
    // while(1){
    //     ch= getchar();
    //     if (ch=='\n') break;
    //     word[i]=ch;
    //     i++;
    // }
    // printf("your string is:%s",word);
    
    //string input with scanf
    // char word[50];
    // printf("Enter your string: ");
    // scanf("%s",&word);
    // printf("Your string %s",word);

    //string input with get()
    // char word[50];
    // printf("Enter your string: ");
    // gets(word);
    // printf("Your string %s",word);
    
   //  char ch;
   //  int a;
   //  printf("Enter your character: ");
   //  scanf("%c",&ch);
   //  printf("Your character: %c\n",ch);
   //  printf("Enter your number: ");
   //  scanf("%d",&a);
   //  printf("Your number: %d",a);

   char ch;
   char word[10];
   int i = 0;
   printf("Enter your series character:");
   while (1){
      ch = getchar();
      word[i]=ch;
      if( ch == '\n') break;
      i++;   
   }
   printf("Your word:%s",word);
   
 
}