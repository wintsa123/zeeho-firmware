// 功能：实现 rtl8821c_set_hal_ops：设置、写入或发送数据；读写参数对象字段，使用常量 0x4560、0x456c、0x4570。
// 名称：rtl8821c_set_hal_ops
// 地址：0xb4452
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtl8821c_set_hal_ops(int param_1)

{
  *(code **)(param_1 + 0x4560) = read_chip_version;
  *(code **)(param_1 + 0x456c) = rtl8821c_read_efuse;
  *(code **)(param_1 + 0x4570) = rtl8821c_power_on;
  *(code **)(param_1 + 0x4574) = rtl8821c_power_off;
  *(code **)(param_1 + 0x4580) = rtl8821c_phy_init_dm_priv;
  *(code **)(param_1 + 0x4584) = rtl8821c_phy_deinit_dm_priv;
  *(code **)(param_1 + 0x45c0) = check_ips_status;
  *(code **)(param_1 + 0x45c4) = rtl8821c_set_channel_bw;
  *(code **)(param_1 + 0x45c8) = rtl8821c_set_tx_power_level;
  *(code **)(param_1 + 0x45d0) = rtl8821c_set_tx_power_index;
  *(code **)(param_1 + 0x45d4) = hal_com_get_txpwr_idx;
  *(code **)(param_1 + 0x45dc) = rtl8821c_phy_haldm_watchdog;
  *(code **)(param_1 + 0x45f0) = GetHalODMVar;
  *(code **)(param_1 + 0x45f4) = SetHalODMVar;
  *(code **)(param_1 + 0x45f8) = set_beacon_related_registers;
  *(code **)(param_1 + 0x4600) = rtl8821c_read_bb_reg;
  *(code **)(param_1 + 0x4604) = rtl8821c_write_bb_reg;
  *(code **)(param_1 + 0x4608) = rtl8821c_read_rf_reg;
  *(code **)(param_1 + 0x460c) = rtl8821c_write_rf_reg;
  *(code **)(param_1 + 0x4610) = rtl8821c_read_wmmedca_reg;
  *(code **)(param_1 + 0x4638) = sreset_init_value;
  *(code **)(param_1 + 0x463c) = sreset_reset_value;
  *(code **)(param_1 + 0x4640) = sreset_reset;
  *(code **)(param_1 + 0x4644) = xmit_status_check;
  *(code **)(param_1 + 0x4648) = linked_status_check;
  *(code **)(param_1 + 0x464c) = sreset_get_wifi_status;
  *(code **)(param_1 + 18000) = sreset_inprogress;
  *(code **)(param_1 + 0x4654) = rtl8821c_notch_filter_switch;
  *(code **)(param_1 + 0x4658) = c2h_handler_rtl8821c;
  *(code **)(param_1 + 0x4660) = rtl8821c_fillh2ccmd;
  *(code **)(param_1 + 0x4664) = fill_fake_txdesc;
  *(code **)(param_1 + 0x4668) = rtl8821c_fw_dl;
  *(code **)(param_1 + 0x4674) = rtl8821c_init_phy_parameter_mac;
  *(code **)(param_1 + 0x4678) = rtl8821c_phy_init;
  return;
}
