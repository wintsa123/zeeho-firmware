// 功能：通过表中偏移 200 处的函数指针转发调用。
// 名称：rtw_halmac_read8
// 地址：0xb51ec
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_halmac_read8(int param_1)

{
  (**(code **)(*(int *)(*(int *)(*(int *)(param_1 + 4) + 0xd3c) + 0x104) + 200))();
  return;
}
