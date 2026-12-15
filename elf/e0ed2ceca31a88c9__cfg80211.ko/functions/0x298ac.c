// 功能：将调用转交给 FUN_00029060，不传入参数。
// 名称：cfg80211_sme_deauth
// 地址：0x298ac
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_sme_deauth(void)

{
  FUN_00029060();
  return;
}
