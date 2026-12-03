#include <stdlib.h>
#include "main.h"
void free_database(hash_t arr[])
{
    for (int i = 0; i < TOTAL_BUCKETS; i++)
    {
        main_node *m = arr[i].link;
        while (m)
        {
            sub_node *s = m->sublink;
            while (s)
            {
                sub_node *st = s;
                s = s->slink;
                free(st);
            }
            main_node *mt = m;
            m = m->mlink;
            free(mt);
        }
        arr[i].link = NULL;
    }
}