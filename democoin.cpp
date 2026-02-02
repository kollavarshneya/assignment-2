// Modified Assignmnet for github 

/**
 * @file democoin.cpp
 * @author [Your Name]
 * @date 2026-01-27
 * @version 1.0
 * * @section DESCRIPTION
 * This program calculates the minimum number of coins needed to reach a specific 
 * amount using a dynamic programming approach.
 */

#include<bits/stdc++.h>
using namespace std;

/**
 * Calculates the minimum number of coins required to make a specific change.
 * * @param coins A vector containing the available coin denominations.
 * @param amount The target sum to reach.
 * @param dp A vector used for storing intermediate dynamic programming results.
 * @return The minimum number of coins needed, or -1 if the amount cannot be reached.
 * * @pre The dp vector must be initialized with a size of amount+1 and a large value.
 * @post The dp[amount] will contain the minimum coins for the given sum.
 */
int min_coins(vector<int>& coins, int amount, vector<int>& dp)
{
    for (int i=0; i<=amount; i++)
    {
        for(int j=0; j<coins.size(); j++) // Fixed: j < coins.size() to avoid out of bounds
        {
            if (coins[j] <= i)
            {
                dp[i] = min(dp[i], 1 + dp[i-coins[j]]);
            }
        }
    }

    if (dp[amount] > amount) return -1;

    return dp[amount];
}

/**
 * The main entry point of the program.
 * Sets up a sample coin set and sum, then prints the result of min_coins.
 */
int main()
{
    int n = 3;
    vector<int> coins = {9, 6, 19, 1};
    int sum = 19;

    vector <int>dp(sum+1, sum+1);
    dp[0] = 0;

    int result = min_coins(coins, sum, dp);

    cout << result;
}
