// 功能：实现 _rtw_netif_receive_skb：查询、读取或获取所需数据；调用 netif_receive_skb，读写参数对象字段。
// 名称：_rtw_netif_receive_skb
// 地址：0x673cc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _rtw_netif_receive_skb(undefined4 param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x14) = param_1;
  netif_receive_skb(param_2);
  return;
}
