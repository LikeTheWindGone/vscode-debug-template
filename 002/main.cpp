#include <algorithm>
#include <cstdio>
#include <vector>

int main(int argc, char *argv[])
{
    int N, V;
    scanf("%d %d", &N, &V);

    std::vector<int> v(N), w(N);

    for (int i = 0; i < N; i++)
    {
        scanf("%d %d", &v[i], &w[i]);
    }

    std::vector<std::vector<int>> dp(N + 1, std::vector<int>(V + 1, 0));

    for (int i = 1; i <= N; i++)
    {
        int weight = w[i - 1];
        int volume = v[i - 1];

        for (int j = 1; j <= V; j++)
        {
            dp[i][j] = dp[i - 1][j];
            if (j >= volume)
            {
                dp[i][j] = std::max(dp[i][j], dp[i - 1][j - volume] + weight);
            }
        }
    }

    printf("%d", dp[N][V]);

    return 0;
}