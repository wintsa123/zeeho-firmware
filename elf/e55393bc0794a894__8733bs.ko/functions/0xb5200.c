// 功能：通过表中偏移 0xd0 处的函数指针转发调用。
// 名称：rtw_halmac_read16
// 地址：0xb5200
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_halmac_read16(int param_1)

{
  (**(code **)(*(int *)(*(int *)(*(int *)(param_1 + 4) + 0xd3c) + 0x104) + 0xd0))();
  return;
}
