// 功能：实现 _phy_iq_calibrate_8821c：处理相关业务逻辑；调用 odm_get_bb_reg、_iqk_reload_iqk_8821c、printk、_iqk_indirect_read_reg、_iqk_backup_iqk_8821c，使用字符串 "%s%sRTW: [RF] [IQK]==========IQK strat!!!!!==…"，并访问全局量 LAB_00101294，根据条件分支处理。
// 名称：_phy_iq_calibrate_8821c
// 地址：0x100ef6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _phy_iq_calibrate_8821c(int param_1,undefined4 param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 extraout_r1;
  undefined4 *puVar7;
  undefined *puVar8;
  undefined8 uVar9;
  longlong lVar10;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 local_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [20];
  undefined1 auStack_5c [40];
  undefined1 auStack_34 [16];

  local_7c = 0x520;
  uStack_78 = 0x550;
  uStack_74 = 0x1518;
  local_a4 = 0x808;
  uStack_a0 = 0x90c;
  uStack_9c = 0xc00;
  uStack_98 = 0xcb0;
  local_94 = 0xcb4;
  uStack_90 = 0xcbc;
  uStack_8c = 0x1990;
  uStack_88 = 0x9a4;
  local_84 = 0xa04;
  uStack_80 = 0x838;
  local_b8 = 0xdf;
  uStack_b4 = 0xde;
  uStack_b0 = 0x8f;
  uStack_ac = 0;
  local_a8 = 1;
  if (**(char **)(param_1 + 0x120) == '\0') {
    if (*(char *)(param_1 + 0x13c) != '\0') {
      param_3 = 0;
    }
    iVar2 = odm_get_bb_reg(param_1,0xcb8,0x10000);
    *(bool *)(param_1 + 0x3b24) = iVar2 != 0;
    iVar2 = _iqk_reload_iqk_8821c(param_1,param_2);
    bVar1 = false;
    if (iVar2 != 0) {
      return;
    }
  }
  else {
    iVar2 = odm_get_bb_reg(param_1,0xcb8,0x10000);
    *(bool *)(param_1 + 0x3b24) = iVar2 != 0;
    bVar1 = true;
  }
  if (param_4 == 0) {
    if (((*(uint *)(param_1 + 0x718) & 2) == 0) || (rtw_drv_log_level < 4)) goto LAB_00101294;
    printk("%s%sRTW: [RF] [IQK]==========IQK strat!!!!!==========\n",&_LC9,&_LC9);
  }
  if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
    puVar8 = &_LC84;
    uVar3 = (uint)*(byte *)(param_1 + 0x73);
    uVar4 = (uint)*(byte *)(param_1 + 0x72);
    if (**(char **)(param_1 + 0xbc) != '\x01') {
      puVar8 = &_LC85;
    }
    printk("%s%sRTW: [RF] [IQK]band_type = %s, band_width = %d, ExtPA2G = %d, ext_pa_5g = %d\n",
           &_LC9,&_LC9,puVar8,**(undefined1 **)(param_1 + 200),uVar4,uVar3);
    if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [IQK]Interface = %d, Cv = %x\n",&_LC9,&_LC9,
             *(undefined1 *)(param_1 + 0x4d),*(undefined1 *)(param_1 + 0x60),uVar4,uVar3);
    }
  }
LAB_00101294:
  uVar6 = _iqk_indirect_read_reg(param_1,0x38);
  *(undefined4 *)(param_1 + 0x3b20) = uVar6;
  *(char *)(param_1 + 0x392c) = *(char *)(param_1 + 0x392c) + '\x01';
  *(undefined1 *)(param_1 + 0x3944) = 0;
  *(undefined4 *)(param_1 + 0x38d0) = 0;
  *(undefined4 *)(param_1 + 0x38d4) = 0;
  *(undefined1 *)(param_1 + 0x38b0) = 1;
  *(undefined1 *)(param_1 + 0x393d) = 1;
  *(undefined1 *)(param_1 + 0x3b26) = 0;
  _iqk_backup_iqk_8821c(param_1,0);
  _iqk_backup_mac_bb_8821c(param_1,auStack_34,auStack_5c,&local_7c,&local_a4,10);
  _iqk_backup_rf_8821c(param_1,auStack_70,&local_b8);
  while( true ) {
    if (!bVar1) {
      uVar9 = odm_get_current_time(param_1);
      *(undefined8 *)(param_1 + 0x38c0) = uVar9;
    }
    _iqk_configure_macbb_8821c(param_1);
    _iqk_afe_setting_8821c(param_1,1);
    _iqk_rfe_setting_8821c(param_1,0);
    _iqk_agc_bnd_int_8821c(param_1);
    _iqk_rfsetting_8821c(param_1);
    if (param_4 == 0) {
      _iqk_start_iqk_8821c(param_1,param_3);
    }
    else {
      _iqk_start_imr_test_8821c(param_1,0);
      *(char *)(param_1 + 0x38b0) = '\x04';
    }
    _iqk_afe_setting_8821c(param_1,0);
    uVar6 = 10;
    puVar7 = &local_a4;
    _iqk_restore_mac_bb_8821c(param_1,auStack_34,auStack_5c,&local_7c,puVar7,10);
    _iqk_restore_rf_8821c(param_1,&local_b8,auStack_70);
    if (!bVar1) {
      uVar9 = odm_get_progressing_time
                        (param_1,extraout_r1,*(undefined4 *)(param_1 + 0x38c0),
                         *(undefined4 *)(param_1 + 0x38c4));
      *(undefined8 *)(param_1 + 0x38c8) = uVar9;
      lVar10 = odm_get_progressing_time
                         (param_1,(int)((ulonglong)uVar9 >> 0x20),*(undefined4 *)(param_1 + 0x38c0),
                          *(undefined4 *)(param_1 + 0x38c4));
      *(longlong *)(param_1 + 0x38d0) = lVar10 + *(longlong *)(param_1 + 0x38d0);
      if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
        puVar7 = *(undefined4 **)(param_1 + 0x38c8);
        uVar6 = *(undefined4 *)(param_1 + 0x38cc);
        printk("%s%sRTW: [RF] [IQK]IQK progressing_time = %lld ms\n",&_LC9,&_LC9,uVar6,puVar7,uVar6)
        ;
      }
    }
    if (*(char *)(param_1 + 0x38b0) == '\x04') break;
    *(undefined1 *)(param_1 + 0x3944) = 0;
    if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [IQK]delay 50ms!!!\n",&_LC9,&_LC9,rtw_drv_log_level,puVar7,uVar6);
    }
    iVar2 = 1000;
    do {
      ODM_delay_us(10);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if (param_4 == 0) {
    if (param_3 != 0) {
      _iqk_reload_iqk_setting_8821c(param_1,0,1);
    }
    _iqk_fill_iqk_report_8821c(param_1,0);
    if (!bVar1) {
      if ((*(uint *)(param_1 + 0x718) & 2) == 0) {
        return;
      }
      if (rtw_drv_log_level < 4) {
        return;
      }
      puVar7 = *(undefined4 **)(param_1 + 0x38d0);
      uVar6 = *(undefined4 *)(param_1 + 0x38d4);
      printk("%s%sRTW: [RF] [IQK]Total IQK progressing_time = %lld ms\n",&_LC9,&_LC9,uVar6,puVar7,
             uVar6);
    }
    if (((((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) &&
        (printk("%s%sRTW: [RF] [IQK]==========IQK end!!!!!==========\n",&_LC9,&_LC9,
                rtw_drv_log_level,puVar7,uVar6), (*(uint *)(param_1 + 0x718) & 2) != 0)) &&
       (3 < rtw_drv_log_level)) {
      uVar5 = odm_read_1byte(param_1,0x49c);
      printk("%s%sRTW: [RF] [IQK]check 0x49c = %x\n",&_LC9,&_LC9,uVar5,puVar7,uVar6);
    }
  }
  return;
}
