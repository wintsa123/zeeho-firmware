// 功能：实现 phydm_init_cck_setting：初始化、分配或创建对象并建立所需关联；调用 phydm_cck_new_agc_chk、odm_get_bb_reg、printk、phydm_config_cck_rx_antenna_init、phydm_config_cck_rx_path，使用字符串 "%s%sRTW: [PHYDM] ext_lna_gain=((%d)) "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_init_cck_setting
// 地址：0xd288e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_init_cck_setting(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;

  phydm_cck_new_agc_chk();
  if ((*(uint *)(param_1 + 0x50) & 0x334c000) == 0) {
    uVar4 = *(uint *)(param_1 + 0x50) & 0xc31f19;
    if (uVar4 == 0) {
      uVar3 = 0x10000;
    }
    else {
      uVar3 = 0x200;
    }
    uVar2 = 0x804;
    if (uVar4 != 0) {
      uVar2 = 0x824;
    }
    iVar1 = odm_get_bb_reg(param_1,uVar2,uVar3);
    *(bool *)(param_1 + 0x47) = iVar1 != 0;
    if (((*(uint *)(param_1 + 0x28) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] ext_lna_gain=((%d))\n",&_LC0,&_LC0,*(undefined1 *)(param_1 + 0x77));
    }
    phydm_config_cck_rx_antenna_init(param_1);
    if ((*(uint *)(param_1 + 0x50) & 0x20000) == 0) {
      if (*(char *)(param_1 + 0x4b) == '\x01') {
        phydm_config_cck_rx_path(param_1,1);
      }
      else if (*(char *)(param_1 + 0x4b) == '\x02') {
        phydm_config_cck_rx_path(param_1,2);
      }
    }
    else {
      phydm_config_cck_rx_path(param_1,3);
    }
    phydm_cck_lna_bit_num_chk(param_1);
    phydm_get_cck_rssi_table_from_reg(param_1);
  }
  return;
}
