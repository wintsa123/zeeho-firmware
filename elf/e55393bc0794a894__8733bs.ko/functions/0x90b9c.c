// 功能：通过表中偏移 0x4584 处的函数指针转发调用。
// 名称：rtw_hal_set_def_var
// 地址：0x90b9c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_set_def_var(int param_1)

{
  (**(code **)(param_1 + 0x4584))();
  return;
}
