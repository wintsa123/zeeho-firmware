// 功能：将调用转交给 rtw_hal_read_bbreg。
// 名称：odm_get_mac_reg
// 地址：0xd0514
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void odm_get_mac_reg(undefined4 *param_1)

{
  rtw_hal_read_bbreg(*param_1);
  return;
}
