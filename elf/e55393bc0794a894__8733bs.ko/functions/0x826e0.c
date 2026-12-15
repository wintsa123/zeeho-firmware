// 功能：将调用转交给 rtw_wiphy_unregister。
// 名称：rtw_cfg80211_dev_res_unregister
// 地址：0x826e0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_cfg80211_dev_res_unregister(int param_1)

{
  rtw_wiphy_unregister(*(undefined4 *)(param_1 + 0xd14));
  return;
}
