// 功能：将调用转交给 dbg_rtw_skb_free。
// 名称：rtw_os_pkt_complete
// 地址：0x79fb4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_os_pkt_complete(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                        )

{
  dbg_rtw_skb_free(param_2,2,"rtw_os_pkt_complete",0x104,param_4);
  return;
}
