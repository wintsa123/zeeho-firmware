// 功能：将调用转交给 rtw_hal_write_rfreg。
// 名称：halwifionly_phy_set_rf_reg
// 地址：0xa643a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halwifionly_phy_set_rf_reg(undefined4 *param_1)

{
  rtw_hal_write_rfreg(*param_1);
  return;
}
