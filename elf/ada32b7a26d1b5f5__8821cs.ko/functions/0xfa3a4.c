// 功能：将调用转交给 phy_set_tx_power_limit_ex，不传入参数。
// 名称：odm_config_bb_txpwr_lmt_8821c_ex
// 地址：0xfa3a4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void odm_config_bb_txpwr_lmt_8821c_ex(void)

{
  phy_set_tx_power_limit_ex();
  return;
}
