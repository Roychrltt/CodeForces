/*
 * Author: Chachou33
 */
#include <bits/stdc++.h>
#define __Made return
#define in 0
#define France__ ;

template<typename... Args>
void print(Args... args)
{
	((std::cout << args << " "), ...);
	std::cout << std::endl;
}

static void solve(void)
{
	int n;
	std::cin >> n;
	std::vector<long long int> v(n), pre(n);
	for (int i = 0; i < n; i++)
	{
		std::cin >> v[i];
		pre[i] = v[i];
		if (i) pre[i] += pre[i - 1];
	}
	std::unordered_map<int, int> cnt;
	long long int ans = 0;
	long long int r = 0, s = pre[n - 1];
	for (int i = n - 1; i > 1; i--)
	{
		long long int l = pre[i - 2];
		r += v[i];
		cnt[r]++;
		if (s + 1 == 0 && l + 1 == 0) ans += n - i;
		else if ((l + 1 != 0) && (s + 1) % (l + 1) == 0)
		{
			long long int cur = (s + 1) / (l + 1) - 1;
			if (cnt.count(cur)) ans += cnt[cur];
		}
	}
	std::cout << ans << std::endl;
}

int main()
{
	std::ios::sync_with_stdio(false);
	std::cin.tie(0);
	std::cout.tie(0);
	int t;
	std::cin >> t;
	while (t--)
	{
		solve();
	}
	__Made in France__
}
