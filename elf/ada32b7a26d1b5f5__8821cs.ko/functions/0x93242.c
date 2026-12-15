// 功能：通过表中偏移 0x464c 处的函数指针转发调用。
// 名称：rtw_hal_sreset_get_wifi_status
// 地址：0x93242
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_sreset_get_wifi_status(int param_1)

{
  (**(code **)(param_1 + 0x464c))();
  return;
}
