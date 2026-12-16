// 功能：将调用转交给 _rtw_free_network_queue，不传入参数。
// 名称：rtw_free_network_queue
// 地址：0x26e5a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_free_network_queue(void)

{
  _rtw_free_network_queue();
  return;
}
