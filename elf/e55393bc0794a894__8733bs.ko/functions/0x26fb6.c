// 功能：将调用转交给 _rtw_free_network_queue，不传入参数。
// 名称：rtw_free_network_queue
// 地址：0x26fb6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_free_network_queue(void)

{
  _rtw_free_network_queue();
  return;
}
