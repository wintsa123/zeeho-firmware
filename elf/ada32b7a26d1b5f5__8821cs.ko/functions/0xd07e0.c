// 功能：将调用转交给 phy_get_tx_power_index。
// 名称：odm_get_tx_power_index
// 地址：0xd07e0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void odm_get_tx_power_index(undefined4 *param_1)

{
  phy_get_tx_power_index(*param_1);
  return;
}
