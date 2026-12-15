// 功能：将调用转交给 rtw_hal_fill_h2c_cmd。
// 名称：halbtcoutsrc_FillH2cCmd
// 地址：0xa673a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halbtcoutsrc_FillH2cCmd(int param_1)

{
  rtw_hal_fill_h2c_cmd(*(undefined4 *)(param_1 + 4));
  return;
}
