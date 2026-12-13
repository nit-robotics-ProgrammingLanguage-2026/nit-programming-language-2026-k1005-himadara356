#include <stdio.h>

typedef struct {
    int id;
    int price;
    int qty;
}  Items;


int main(void)
{
    Items items[5];
    Items *p =items ;
    int i;
    int total;
    int max_val;
    int max_id;
    for (i = 0; i < 5; i++)
    {
        scanf("%d %d %d", &p ->id, &p ->price, &p ->qty);
        p++;
    }
    p = items;
    total = 0;
    max_val = p ->price * p ->qty;
    max_id = p ->id;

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
