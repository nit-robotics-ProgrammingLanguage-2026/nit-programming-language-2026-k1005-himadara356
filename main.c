#include <stdio.h>

typedef struct {
    int id;
    int price;
    int qty;
}  
  p = Item;

int main(void)
{
    Item items[5];
    Item *p =items ;
    int i;
    for (i = 0; i < 5; i++)
    {
        scanf("%d %d %d", &p ->id, &p ->price, &p ->qty);
        p++;
    }

    int total = 0;
    int max_val = p ->price * p ->qty;
    int max_id = p ->id;

    for (i = 0; i < 5; i++)
    {
        int val = p ->price * p ->qty;
        total += val;
        if (val > max_val)
        {
            max_val = val;
            max_id = p->id;
        }
        p++;
    }

    printf("total=%d max_id=%d\n", total, max_id);
    return 0;
}
