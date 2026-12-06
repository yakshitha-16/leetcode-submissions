
class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> st;
        st.reserve(nums.size());

        for (int x : nums) {
            st.insert(x);
        }

        int longest = 0;

        for (int x : st) {

            // Start only if previous number doesn't exist
            if (st.find(x - 1) == st.end()) {

                int count = 1;
                int num = x;

                while (st.find(num + 1) != st.end()) {
                    num++;
                    count++;
                }

                longest = max(longest, count);
            }
        }

        return longest;
    }
};
