// 功能：通过表中偏移 200 处的函数指针转发调用。
// 名称：rtw_halmac_iread8
// 地址：0xb77a4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_halmac_iread8(int param_1)

{
  (**(code **)(*(int *)(*(int *)(*(int *)(param_1 + 4) + 0xcdc) + 0x128) + 200))();
  return;
}
