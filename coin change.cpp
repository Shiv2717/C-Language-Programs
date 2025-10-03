	#include <vector>

	#include <unordered_map>

	#include <algorithm>

	using namespace std;

	 

	class Solution {

	public:

	    int coinChange(vector<int>& coins, int amount) {

	        sort(coins.begin(), coins.end());

	        unordered_map<int, int> memo;

	        memo[0] = 0;

	 

	        function<int(int)> min_coins = [&](int amt) -> int {

	            if (memo.count(amt)) return memo[amt];

	            int minn = INT_MAX;

	            for (int coin : coins) {

	                int diff = amt - coin;

	                if (diff < 0) break;

	                int res = min_coins(diff);

	                if (res != INT_MAX) {

	                    minn = min(minn, 1 + res);

	                }

	            }

	            memo[amt] = minn;

	            return minn;

	        };

	 

	        int result = min_coins(amount);

	        return result < INT_MAX ? result : -1;

	    }

	};
