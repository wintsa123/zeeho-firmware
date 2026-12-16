// 功能：通过表中偏移 0xf8 处的函数指针转发调用。
// 名称：rtl8821c_cal_txdesc_chksum
// 地址：0xb39b8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtl8821c_cal_txdesc_chksum(int param_1)

{
  (**(code **)(*(int *)(*(int *)(*(int *)(param_1 + 0x14) + 0xcdc) + 0x128) + 0xf8))();
  return;
}
