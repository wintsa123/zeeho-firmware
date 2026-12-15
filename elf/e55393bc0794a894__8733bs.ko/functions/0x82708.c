// 功能：将调用转交给 __cfg80211_alloc_event_skb。
// 名称：rtw_cfg80211_vendor_event_alloc
// 地址：0x82708
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_cfg80211_vendor_event_alloc
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  __cfg80211_alloc_event_skb(param_1,param_2,0x67,0xc5,param_4,param_3,param_5);
  return;
}
