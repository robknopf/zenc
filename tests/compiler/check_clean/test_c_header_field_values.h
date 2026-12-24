#ifndef TEST_C_HEADER_FIELD_VALUES_H
#define TEST_C_HEADER_FIELD_VALUES_H

typedef struct
{
    int at[4];
    int count;
} CList;
typedef struct
{
    int room;
    float speed;
    CList players;
} CWorld;

#endif
