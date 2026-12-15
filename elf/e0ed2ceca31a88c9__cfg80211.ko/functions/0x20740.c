// 功能：将调用转交给 FUN_00020648。
// 名称：nl80211_set_channel
// 地址：0x20740
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void nl80211_set_channel(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00020648(*(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0x1c),param_2,param_4,
               param_4);
  return;
}
