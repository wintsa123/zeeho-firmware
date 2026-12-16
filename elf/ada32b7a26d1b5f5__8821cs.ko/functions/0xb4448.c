// 功能：将调用转交给 rtl8821c_rxdesc2attribute。
// 名称：rtl8821c_query_rx_desc
// 地址：0xb4448
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtl8821c_query_rx_desc(int param_1)

{
  rtl8821c_rxdesc2attribute(param_1 + 0x1c);
  return;
}
