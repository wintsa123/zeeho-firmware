// 功能：将调用转交给 cfg80211_dev_free。
// 名称：wiphy_dev_release
// 地址：0x118a4
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void wiphy_dev_release(int param_1)

{
  cfg80211_dev_free(param_1 + -0x218);
  return;
}
