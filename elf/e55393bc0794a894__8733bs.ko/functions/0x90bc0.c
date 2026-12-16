// 功能：通过表中偏移 0x4588 处的函数指针转发调用。
// 名称：rtw_hal_get_odm_var
// 地址：0x90bc0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_get_odm_var(int param_1)

{
  (**(code **)(param_1 + 0x4588))();
  return;
}
