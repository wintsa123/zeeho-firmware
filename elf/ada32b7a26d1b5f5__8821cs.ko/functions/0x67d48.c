// 功能：实现 _rtw_netif_rx：处理相关业务逻辑；调用 netif_rx，读写参数对象字段。
// 名称：_rtw_netif_rx
// 地址：0x67d48
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _rtw_netif_rx(undefined4 param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x14) = param_1;
  netif_rx(param_2);
  return;
}
