class Solution {
public:
    int numWaterBottles(int Bottles, int exchange) {
        int ans = Bottles;
        while(Bottles >= exchange) {
            ans += Bottles/exchange;
            Bottles = (Bottles/exchange) + (Bottles%exchange);
        }
        return ans;
    }
};
