// 功能：实现 config_phydm_switch_channel_8821c：处理相关业务逻辑；调用 printk、config_phydm_read_rf_reg_8821c、odm_set_bb_reg、band、channel，使用字符串 "%s%sRTW: [PHYDM] [%s]====================> "，并访问全局量 LAB_000f8f12，根据条件分支处理。
// 名称：config_phydm_switch_channel_8821c
// 地址：0xf8de0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool config_phydm_switch_channel_8821c(int param_1,uint param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;

  if ((*(uint *)(param_1 + 0x28) & 0x10000000) == 0) {
    cVar1 = *(char *)(param_1 + 0x15c);
joined_r0x000f9212:
    if (cVar1 != '\0') {
      return (bool)cVar1;
    }
  }
  else {
    if (rtw_drv_log_level < 4) {
      cVar1 = *(char *)(param_1 + 0x15c);
      goto joined_r0x000f9212;
    }
    printk("%s%sRTW: [PHYDM] [%s]====================>\n",&_LC8,&_LC8,
           "config_phydm_switch_channel_8821c");
    cVar1 = *(char *)(param_1 + 0x15c);
    if (cVar1 != '\0') {
      if ((*(uint *)(param_1 + 0x28) & 0x10000000) == 0) {
        return (bool)cVar1;
      }
      if (rtw_drv_log_level < 4) {
        return (bool)cVar1;
      }
      printk("%s%sRTW: [PHYDM] [%s]: disable PHY API for debug!!\n",&_LC8,&_LC8,
             "config_phydm_switch_channel_8821c");
      return (bool)cVar1;
    }
  }
  central_ch_8821c = (undefined1)param_2;
  uVar2 = config_phydm_read_rf_reg_8821c(param_1,0,0x18,0xfffff);
  bVar5 = uVar2 != 0xffffffff;
  uVar3 = 0;
  if (*(char *)(param_1 + 0x60) == '\0') {
    uVar3 = config_phydm_read_rf_reg_8821c(param_1,0,0xb8,0xfffff);
    bVar5 = uVar3 != 0xffffffff && bVar5;
  }
  if (param_2 < 0xf) {
    uVar2 = uVar2 & 0xfff9ff00 | param_2;
    odm_set_bb_reg(param_1,0xc1c,0xf00,0);
    *(undefined1 *)(param_1 + 0x3d7e) = 0;
    odm_set_bb_reg(param_1,0x860,0x1ffe0000,0x96a);
    if (*(char *)(param_1 + 0x60) == '\0') {
      uVar3 = uVar3 | 0x80000;
    }
    if (param_2 == 0xe) {
      odm_set_bb_reg(param_1,0xa24,0xffffffff,0xb81c);
      odm_set_bb_reg(param_1,0xa28,0xffff,0);
      odm_set_bb_reg(param_1,0xaac,0xffffffff,0x3667);
    }
    else {
      odm_set_bb_reg(param_1,0xa24,0xffffffff,rega24_8821c);
      odm_set_bb_reg(param_1,0xa28,0xffff,(undefined2)rega28_8821c);
      odm_set_bb_reg(param_1,0xaac,0xffffffff,regaac_8821c);
    }
    goto LAB_000f8f12;
  }
  if (param_2 < 0x24) {
    if ((*(uint *)(param_1 + 0x28) & 0x10000000) == 0) {
      return false;
    }
    if (rtw_drv_log_level < 4) {
      return false;
    }
    printk("%s%sRTW: [PHYDM] [%s]: Fail to switch band (ch: %d)\n",&_LC8,&_LC8,
           "config_phydm_switch_channel_8821c",param_2);
    return false;
  }
  uVar2 = uVar2 & 0xfff9ff00 | param_2;
  uVar4 = param_2 - 0x24 & 0xff;
  if (uVar4 < 0x1d) {
    odm_set_bb_reg(param_1,0xc1c,0xf00,1);
    *(undefined1 *)(param_1 + 0x3d7e) = 1;
    if (uVar4 < 0xd) {
      odm_set_bb_reg(param_1,0x860,0x1ffe0000,0x494);
      goto LAB_000f91d4;
    }
    if (0xc < (param_2 - 0x34 & 0xff)) goto LAB_000f902a;
    odm_set_bb_reg(param_1,0x860,0x1ffe0000,0x453);
    if (*(char *)(param_1 + 0x60) == '\0') {
      if ((param_2 - 0x39 & 0xff) < 0x13) {
        uVar3 = uVar3 & 0xfff7ffff;
        goto LAB_000f930e;
      }
      goto LAB_000f91de;
    }
  }
  else {
    uVar4 = param_2 - 100 & 0xff;
    if (uVar4 < 0x29) {
      uVar2 = uVar2 | 0x20000;
LAB_000f9006:
      odm_set_bb_reg(param_1,0xc1c,0xf00,2);
      *(undefined1 *)(param_1 + 0x3d7e) = 2;
    }
    else {
      if (param_2 < 0x8d) {
        if ((*(uint *)(param_1 + 0x28) & 0x10000000) == 0) {
          return false;
        }
        if (rtw_drv_log_level < 4) {
          return false;
        }
        printk("%s%sRTW: [PHYDM] [%s]: Fail to switch channel (RF18) (ch: %d)\n",&_LC8,&_LC8,
               "config_phydm_switch_channel_8821c",param_2);
        return false;
      }
      uVar2 = uVar2 | 0x40000;
      if (uVar4 < 0x2d) goto LAB_000f9006;
      if (param_2 < 0x95) {
        if ((*(uint *)(param_1 + 0x28) & 0x10000000) == 0) {
          return false;
        }
        if (rtw_drv_log_level < 4) {
          return false;
        }
        printk("%s%sRTW: [PHYDM] [%s]: Fail to switch channel (AGC) (ch: %d)\n",&_LC8,&_LC8,
               "config_phydm_switch_channel_8821c",param_2);
        return false;
      }
      odm_set_bb_reg(param_1,0xc1c,0xf00,3);
      *(undefined1 *)(param_1 + 0x3d7e) = 3;
    }
    if ((param_2 - 100 & 0xff) < 0x11) {
      odm_set_bb_reg(param_1,0x860,0x1ffe0000,0x452);
LAB_000f91d4:
      if (*(char *)(param_1 + 0x60) == '\0') goto LAB_000f91de;
    }
    else {
LAB_000f902a:
      if (0x3b < (param_2 - 0x76 & 0xff)) {
        if ((*(uint *)(param_1 + 0x28) & 0x10000000) == 0) {
          return false;
        }
        if (rtw_drv_log_level < 4) {
          return false;
        }
        printk("%s%sRTW: [PHYDM] [%s]: Fail to switch channel (fc_area) (ch: %d)\n",&_LC8,&_LC8,
               "config_phydm_switch_channel_8821c",param_2);
        return false;
      }
      odm_set_bb_reg(param_1,0x860,0x1ffe0000,0x412);
      if (*(char *)(param_1 + 0x60) == '\0') {
LAB_000f91de:
        uVar3 = uVar3 | 0x80000;
      }
      if (param_2 == 0x99) {
        phydm_csi_mask_setting(param_1,1,0x99,0x14,0x1680,0);
        goto LAB_000f8f12;
      }
      if (param_2 == 0x97) {
        phydm_csi_mask_setting(param_1,1,0x97,0x28,0x1680,0);
        goto LAB_000f8f12;
      }
      if (param_2 == 0x9b) {
        phydm_csi_mask_setting(param_1,1,0x9b,0x50,0x1680,0);
        goto LAB_000f8f12;
      }
    }
  }
LAB_000f930e:
  phydm_csi_mask_setting(param_1,2,param_2,0x50,0x1680,0);
LAB_000f8f12:
  phydm_stop_ic_trx(param_1,1);
  odm_set_rf_reg(param_1,0,0x18,0xfffff,uVar2);
  phydm_stop_ic_trx(param_1,2);
  if (*(char *)(param_1 + 0x60) == '\0') {
    odm_set_rf_reg(param_1,0,0xb8,0xfffff,uVar3);
  }
  if (bVar5 == false) {
    if (((*(uint *)(param_1 + 0x28) & 0x10000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] [%s]: Fail to switch channel (ch: %d), because writing RF register is fail\n"
             ,&_LC8,&_LC8,"config_phydm_switch_channel_8821c",param_2);
    }
  }
  else {
    if (**(char **)(param_1 + 0x120) != '\0') {
      phydm_dynamic_spur_det_eliminate_8821c(param_1);
    }
    if (((*(uint *)(param_1 + 0x28) & 0x10000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] [%s]: Success to switch channel (ch: %d)\n",&_LC8,&_LC8,
             "config_phydm_switch_channel_8821c",param_2);
    }
  }
  return bVar5;
}
