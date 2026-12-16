// 功能：将调用转交给 rtw_hal_write_bbreg。
// 名称：halbtcoutsrc_SetBbReg
// 地址：0xa6dda
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halbtcoutsrc_SetBbReg(int param_1)

{
  rtw_hal_write_bbreg(*(undefined4 *)(param_1 + 4));
  return;
}
