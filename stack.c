#include <stdio.h>
#include <stdlib.h>

struct stack{
 int top;
 int size;
 void *arr;
};

int main()
{
    struct stack st;
   st.size = 5;
   st.top = -1;

    st.arr = (int *)malloc(st.size * sizeof(int));
    for (int i = 0; i < st.size; i++)
    {
        st.top++;
        st.arr[st.top] = i + 10;
    }

    printf("top element : %d top index : %d", st.arr[st.top], st.top);
    return 0;
}
