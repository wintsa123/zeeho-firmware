// 功能：将调用转交给 rtl8733b_rxdesc2attribute。
// 名称：rtl8733b_query_rx_desc
// 地址：0xb214a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtl8733b_query_rx_desc(int param_1)

{
  rtl8733b_rxdesc2attribute(param_1 + 0x1c);
  return;
}
