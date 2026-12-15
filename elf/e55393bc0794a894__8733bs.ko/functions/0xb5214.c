// 功能：通过表中偏移 0xd8 处的函数指针转发调用。
// 名称：rtw_halmac_read32
// 地址：0xb5214
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_halmac_read32(int param_1)

{
  (**(code **)(*(int *)(*(int *)(*(int *)(param_1 + 4) + 0xd3c) + 0x104) + 0xd8))();
  return;
}
