// #include <iostream>

// using namespace std;

// int main()
// {
//     int n, k;
//     cin >> n >> k;
//     int ans = 0;
//     while (ans >= k)
//     {
//         for (int i = n; i <= n + ans; i++)
//         {
//             ans += i;
//         }
//     }
//     cout << ans << '\n';
// }

#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, k;
    cin >> n >> k;
    for (i = 0;; i++)
    {
        k = -(n + i);
        if (k <= 0)
        {
            cout << i << '\n';
        }
        break;
    }
}
