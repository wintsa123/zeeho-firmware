// 功能：将调用转交给 _rtw_skb_free。
// 名称：rtw_os_pkt_complete
// 地址：0x783f0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_os_pkt_complete(undefined4 param_1,undefined4 param_2)

{
  _rtw_skb_free(param_2);
  return;
}
