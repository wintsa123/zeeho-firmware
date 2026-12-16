// 功能：读取并返回 param_1 偏移 0x40e0 处的字段。
// 名称：rtw_cfg80211_get_is_roch
// 地址：0x83a8e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1 rtw_cfg80211_get_is_roch(int param_1)

{
  return *(undefined1 *)(param_1 + 0x40e0);
}
