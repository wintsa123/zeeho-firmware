// 功能：返回表达式 *(int *)(param_1 + 0x40e8) != 0 的值。
// 名称：rtw_cfg80211_is_ro_ch_once
// 地址：0x83a96
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtw_cfg80211_is_ro_ch_once(int param_1)

{
  return *(int *)(param_1 + 0x40e8) != 0;
}
