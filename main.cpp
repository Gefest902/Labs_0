/*
 * Задача: Найти в массиве кол-во различных чисел.
 */

#include <QCoreApplication>
#include <QLocale>
#include <QTranslator>
#include <stdio.h>
#include <stdbool.h>

int main()
{
    const int szz = 10;
    int array[szz] = {1,9,8,7,6,5,4,3,2,1};   /*1) {1,-2147483648,1,1,1,1,1,1,1, 2147483647}; Вот тут Ашибка
                        *2) {1,1,1,1,1,1,1,1,1,1};
                      *3) {1,2,3,4,5,6,7,8,9,0};
                      *4) {5,5,7,3,3,2,2,1,1,10};
                      */
    /*Чтобы сократить время выполнения программы, и избавиться от проблемы переполнения, которая может возникнуть в
     * первом тестовом случае, мы возьмем первый элемент массива за основу, вместе переменной max, countEl = 1,
     * int max = array[0];
    for(int i=1;i < szz;i++)
        if(array[i] > max) max = array[i];
    */
    bool unique = true;
    int notExist = array[0];
    printf("%d", notExist);
    int countEl=1;
    for(int i=0; i < szz; i++)
    {
        int jx = i+1;
        if(array[i]!= notExist)
        {
            unique = true;
            while(jx < szz)
            {
                if(array[jx]!= notExist)
                {
                    if(array[i] == array[jx])
                    {
                        array[jx] = notExist;
                    }
                }
                jx++;
            }
        }
        else
            unique = false;
        if(unique)
            countEl++;
        else
            array[i] = notExist;

    }

    printf("countEl = %d\n", countEl);
}
