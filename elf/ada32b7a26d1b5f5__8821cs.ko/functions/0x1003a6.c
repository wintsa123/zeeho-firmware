// 功能：实现 _phy_dpd_calibrate_8821c：处理相关业务逻辑；调用 memcpy、odm_get_bb_reg、_iqk_reload_iqk_8821c、printk、_iqk_backup_mac_bb_8821c，使用字符串 "%s%sRTW: [RF] [DPK]==========DPK strat!!!!!==…"，并访问全局量 DAT_00136c64，根据条件分支处理。
// 名称：_phy_dpd_calibrate_8821c
// 地址：0x1003a6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _phy_dpd_calibrate_8821c(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined *puVar6;
  undefined4 *puVar8;
  undefined4 *puVar7;
  undefined4 *puVar9;
  undefined4 local_11c [8];
  undefined1 auStack_fc [92];
  undefined1 auStack_a0 [92];
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [20];
  undefined1 auStack_24 [12];

  local_44 = 0x520;
  uStack_40 = 0x550;
  uStack_3c = 0x1518;
  memcpy(auStack_fc,&DAT_00136c64,0x5c);
  local_11c[3] = 0xdf;
  local_11c[4] = 0xde;
  local_11c[5] = 0x8f;
  local_11c[6] = 0;
  local_11c[7] = 1;
  local_11c[0] = 0x1bd0;
  local_11c[1] = 0x1b98;
  local_11c[2] = 0x1bbc;
  iVar1 = odm_get_bb_reg(param_1,0xcb8,0x10000);
  *(bool *)(param_1 + 0x3b24) = iVar1 != 0;
  if (((**(char **)(param_1 + 0x120) != '\0') ||
      (iVar1 = _iqk_reload_iqk_8821c(param_1,param_2), iVar1 == 0)) &&
     (**(char **)(param_1 + 0xbc) == '\x01')) {
    if ((((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) &&
       ((printk("%s%sRTW: [RF] [DPK]==========DPK strat!!!!!==========\n",&_LC9,&_LC9),
        (*(uint *)(param_1 + 0x718) & 2) != 0 && (3 < rtw_drv_log_level)))) {
      puVar6 = &_LC84;
      if (**(char **)(param_1 + 0xbc) != '\x01') {
        puVar6 = &_LC85;
      }
      printk("%s%sRTW: [RF] [DPK]band_type = %s, band_width = %d, ExtPA2G = %d, ext_pa_5g = %d\n",
             &_LC9,&_LC9,puVar6,**(undefined1 **)(param_1 + 200),*(undefined1 *)(param_1 + 0x72),
             *(undefined1 *)(param_1 + 0x73));
    }
    _iqk_backup_mac_bb_8821c(param_1,auStack_24,auStack_a0,&local_44,auStack_fc,0x17);
    _iqk_afe_setting_8821c(param_1,1);
    _iqk_backup_rf_8821c(param_1,auStack_38,local_11c + 3);
    if (*(char *)(param_1 + 0x3b24) == '\0') {
      if (**(char **)(param_1 + 0xbc) == '\0') {
        odm_set_bb_reg(param_1,0xcb8,0x100,1);
      }
      else {
        odm_set_bb_reg(param_1,0xcb8,0x100,0);
      }
    }
    uVar2 = odm_read_4byte(param_1,0x1b2c);
    uVar3 = odm_read_4byte(param_1,0x1b38);
    uVar4 = odm_read_4byte(param_1,0x1b3c);
    if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [DPK]In DPD Process(1), Backup\n",&_LC9,&_LC9);
    }
    _dpk_clear_sram_8821c(param_1,0);
    _dpk_setting_8821c(param_1,0);
    _dpk_boundary_selection_8821c(param_1,0);
    odm_set_bb_reg(param_1,0x1bc8,0x80000000,1);
    odm_set_bb_reg(param_1,0x8f8,0x3c00000,5);
    uVar5 = _dpk_get_dpk_tx_agc_8821c(param_1,0);
    ODM_delay_us(10);
    if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [DPK]In DPD Process(2), Best TXAGC = 0x%x\n",&_LC9,&_LC9,uVar5);
    }
    iVar1 = _dpk_enable_dpk_8821c(param_1,0,uVar5);
    if (((iVar1 != 0) && ((*(uint *)(param_1 + 0x718) & 2) != 0)) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [DPK]In DPD Process(3), DPK process is Fail\n",&_LC9,&_LC9);
    }
    ODM_delay_us(10);
    iVar1 = _dpk_enable_dpd_8821c(param_1,0,uVar5);
    if (((iVar1 != 0) && ((*(uint *)(param_1 + 0x718) & 2) != 0)) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [DPK]In DPD Process(4), DPD process is Fail\n",&_LC9,&_LC9);
    }
    uVar5 = odm_get_rf_reg(param_1,0,0x18,0xfffff);
    *(undefined4 *)(param_1 + 0x3930) = uVar5;
    _iqk_reload_iqk_setting_8821c(param_1,0,2);
    _iqk_fill_iqk_report_8821c(param_1,0);
    _dpk_restore_8821c(param_1,0);
    odm_set_bb_reg(param_1,0x8f8,0x3c00000,5);
    odm_set_bb_reg(param_1,0x1bd4,0x1f0000,0);
    odm_set_bb_reg(param_1,0x1b00,6,0);
    odm_set_bb_reg(param_1,0x1b08,0x60,2);
    odm_write_4byte(param_1,0x1b2c,uVar2);
    odm_write_4byte(param_1,0x1b38,uVar3);
    odm_write_4byte(param_1,0x1b3c,uVar4);
    odm_set_bb_reg(param_1,0x1b2c,0xff,5);
    odm_set_bb_reg(param_1,0x1bcc,0x8000000,1);
    odm_write_4byte(param_1,0x1bcc,0x11868800);
    if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [DPK]In DPD Process(5), Restore\n",&_LC9,&_LC9);
    }
    _iqk_restore_mac_bb_8821c(param_1,auStack_24,auStack_a0,&local_44,auStack_fc,0x17);
    _iqk_afe_setting_8821c(param_1,0);
    _iqk_restore_rf_8821c(param_1,local_11c + 3,auStack_38);
    puVar7 = local_11c;
    puVar9 = &DAT_001c92f4;
    do {
      puVar8 = puVar7 + 1;
      uVar2 = odm_read_4byte(param_1,*puVar7);
      *puVar9 = uVar2;
      puVar7 = puVar8;
      puVar9 = puVar9 + 1;
    } while (puVar8 != local_11c + 3);
    if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [DPK]the DPD calibration Process Finish (6), 0x1bd0 = 0x%x, 0x1b98 = 0x%x, 0x1bbc0= 0x%x\n"
             ,&_LC9,&_LC9,DAT_001c92f4,DAT_001c92f8,DAT_001c92fc);
    }
  }
  return;
}
