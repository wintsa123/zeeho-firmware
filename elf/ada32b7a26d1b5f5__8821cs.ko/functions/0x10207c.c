// 功能：实现 ex_hal8821c_wifi_only_hw_config：处理相关业务逻辑；调用 halbtc8821c_wifi_only_set_rfe_type、halwifionly_phy_set_bb_reg。
// 名称：ex_hal8821c_wifi_only_hw_config
// 地址：0x10207c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void ex_hal8821c_wifi_only_hw_config(undefined4 param_1)

{
  halbtc8821c_wifi_only_set_rfe_type();
  halwifionly_phy_set_bb_reg(param_1,0x70,0x4000000,1);
  halwifionly_phy_set_bb_reg(param_1,0x1704,0xffffffff,0x7700);
  halwifionly_phy_set_bb_reg(param_1,0x1700,0xffffffff,0xc00f0038);
  halwifionly_phy_set_bb_reg(param_1,0x6c0,0xffffffff,0xaaaaaaaa);
  halwifionly_phy_set_bb_reg(param_1,0x6c4,0xffffffff,0xaaaaaaaa);
  return;
}
