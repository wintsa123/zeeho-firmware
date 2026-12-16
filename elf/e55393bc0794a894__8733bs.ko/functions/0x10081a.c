// 功能：实现 odm_config_bb_phy_reg_pg_8733b：处理相关业务逻辑；调用 ODM_sleep_ms、phy_store_tx_power_by_rate、printk，使用字符串 "%s%sRTW: [PHYDM] ===> config_bb: [PHY_REG] %0…"，根据条件分支处理。
// 名称：odm_config_bb_phy_reg_pg_8733b
// 地址：0x10081a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void odm_config_bb_phy_reg_pg_8733b(undefined4 *param_1)

{
  int in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;

  if (in_stack_00000000 == 0xffe || in_stack_00000000 == 0xfe) {
    ODM_sleep_ms(0x32);
  }
  else {
    phy_store_tx_power_by_rate(*param_1);
  }
  if (((param_1[10] & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] ===> config_bb: [PHY_REG] %08X %08X %08X\n",&_LC0,&_LC0,
           in_stack_00000000,in_stack_00000004,in_stack_00000008);
  }
  return;
}
