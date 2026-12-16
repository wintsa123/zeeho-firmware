// 功能：将调用转交给 hal_btcoex_rx_rate_change_notify，不传入参数。
// 名称：rtw_btcoex_rx_rate_change_notify
// 地址：0x6067a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_btcoex_rx_rate_change_notify(void)

{
  hal_btcoex_rx_rate_change_notify();
  return;
}
