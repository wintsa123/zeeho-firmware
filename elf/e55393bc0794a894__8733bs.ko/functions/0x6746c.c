// 功能：将调用转交给 __dev_kfree_skb_any。
// 名称：rtw_os_pkt_free
// 地址：0x6746c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_os_pkt_free(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __dev_kfree_skb_any(param_1,1,param_3,param_4,param_4);
  return;
}
