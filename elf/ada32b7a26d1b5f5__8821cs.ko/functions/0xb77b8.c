// 功能：通过表中偏移 0xd0 处的函数指针转发调用。
// 名称：rtw_halmac_iread16
// 地址：0xb77b8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_halmac_iread16(int param_1)

{
  (**(code **)(*(int *)(*(int *)(*(int *)(param_1 + 4) + 0xcdc) + 0x128) + 0xd0))();
  return;
}
