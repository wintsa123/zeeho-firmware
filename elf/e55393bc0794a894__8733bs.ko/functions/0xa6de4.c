// 功能：将调用转交给 rtw_hal_read_bbreg。
// 名称：halbtcoutsrc_GetBbReg
// 地址：0xa6de4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halbtcoutsrc_GetBbReg(int param_1)

{
  rtw_hal_read_bbreg(*(undefined4 *)(param_1 + 4));
  return;
}
