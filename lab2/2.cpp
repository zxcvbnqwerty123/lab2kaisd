#include "2.h"

int LinearSerch(string l1, string l2)
{
    int i = 0;
    int n = l1.length();
    int m = l2.length();
    while (i <=n-m) {
        int j = 0;
        while (j < m && l1[i + j] == l2[j])j++;
        if (j == m)return i;
        i++;
    }
    return -1;
}
