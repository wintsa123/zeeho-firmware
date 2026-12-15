// 功能：将调用转交给 FUN_0001bbfc，不传入参数。
// 名称：nl80211_send_deauth
// 地址：0x26c90
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void nl80211_send_deauth(void)

{
  FUN_0001bbfc();
  return;
}
