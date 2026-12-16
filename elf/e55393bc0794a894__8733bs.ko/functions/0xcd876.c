// 功能：将调用转交给 rtw_hal_read_bbreg。
// 名称：odm_get_mac_reg
// 地址：0xcd876
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void odm_get_mac_reg(undefined4 *param_1)

{
  rtw_hal_read_bbreg(*param_1);
  return;
}
