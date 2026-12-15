// 功能：通过表中偏移 0xf8 处的函数指针转发调用。
// 名称：rtl8733b_cal_txdesc_chksum
// 地址：0xb15a2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtl8733b_cal_txdesc_chksum(int param_1)

{
  (**(code **)(*(int *)(*(int *)(*(int *)(param_1 + 0x14) + 0xd3c) + 0x104) + 0xf8))();
  return;
}
