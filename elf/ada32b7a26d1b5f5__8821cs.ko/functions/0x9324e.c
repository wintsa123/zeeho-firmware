// 功能：通过表中偏移 18000 处的函数指针转发调用。
// 名称：rtw_hal_sreset_inprogress
// 地址：0x9324e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_sreset_inprogress(int param_1)

{
  (**(code **)(*(int *)(*(int *)(param_1 + 0x14) + 0x104) + 18000))();
  return;
}
