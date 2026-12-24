#include<stdio.h>
int main()
{
    int s[100],top=-1,ch,v,i;
    while(1)
    {
        printf("\n1. PUSH\n2. POP\n3. DISPLAY\n4. EXIT\n");
        printf("Enter choice: ");
        scanf("%d",&ch);
        switch(ch)
        {
            case 1:
                if(top==99)
                    printf("Stack Overflow!");
                else
                {
                    printf("Enter value: ");
                    scanf("%d",&v);
                    s[++top]=v;
                    printf("Value inserted successfully!");
                }
                break;
            case 2:
                if(top==-1)
                    printf("Stack Underflow!");
                else
                    printf("Deleted value: %d",s[top--]);
                break;
            case 3:
                if(top==-1)
                    printf("Stack is empty!");
                else
                {
                    printf("Stack elements:\n");
                    for(i=top;i>=0;i--)
                        printf("%d\n",s[i]);
                }
                break;
            case 4:
                return 0;
            default:
                printf("Invalid choice!");
        }
    }
}
