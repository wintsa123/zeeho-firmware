// 功能：返回表达式 *(undefined1 *)(*(int *)(param_1 + 0x4748) + 0xb2) 的值。
// 名称：rtw_cfg80211_pwr_mgmt
// 地址：0x828b4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1 rtw_cfg80211_pwr_mgmt(int param_1)

{
  return *(undefined1 *)(*(int *)(param_1 + 0x4748) + 0xb2);
}
