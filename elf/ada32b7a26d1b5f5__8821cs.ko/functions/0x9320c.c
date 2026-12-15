// 功能：通过表中偏移 0x4640 处的函数指针转发调用。
// 名称：rtw_hal_sreset_reset
// 地址：0x9320c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_sreset_reset(int param_1)

{
  (**(code **)(*(int *)(*(int *)(param_1 + 0x14) + 0x104) + 0x4640))();
  return;
}
