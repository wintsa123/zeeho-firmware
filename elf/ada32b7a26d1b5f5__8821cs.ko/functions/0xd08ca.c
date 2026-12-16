// 功能：将调用转交给 rtw_phydm_rfe_ctrl_gpio。
// 名称：phydm_rfe_ctrl_gpio
// 地址：0xd08ca
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_rfe_ctrl_gpio(undefined4 *param_1)

{
  rtw_phydm_rfe_ctrl_gpio(*param_1);
  return;
}
