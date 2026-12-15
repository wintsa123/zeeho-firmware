// 功能：实现 config_phydm_switch_channel_8733b：处理相关业务逻辑；调用 config_phydm_read_rf_reg_8733b、printk、odm_set_rf_reg、ODM_delay_us、odm_get_rf_reg，使用字符串 "%s%sRTW: [PHYDM] Invalid RF_0x18 "，并访问全局量 LAB_000ffaf8，根据条件分支处理。
// 名称：config_phydm_switch_channel_8733b
// 地址：0xff720
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

char config_phydm_switch_channel_8733b(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;

  if ((*(uint *)(param_1 + 0x28) & 0x10000000) == 0) {
    if (*(char *)(param_1 + 0x11ac) != '\0') {
      return *(char *)(param_1 + 0x11ac);
    }
    uVar2 = param_2 - 0xf & 0xff;
    uVar4 = param_2 - 0x41 & 0xff;
    bVar6 = 0x21 < uVar4;
    bVar5 = uVar4 == 0x22;
    if (0x22 < uVar4) {
      bVar6 = 0x13 < uVar2;
      bVar5 = uVar2 == 0x14;
    }
    if (!bVar6 || bVar5) {
      return '\0';
    }
LAB_000ffaf8:
    if (3 < (param_2 + 0x6f & 0xff) && param_2 < 0xb2) {
      uVar2 = config_phydm_read_rf_reg_8733b(param_1,0,0x18,0xfffff);
      uVar4 = config_phydm_read_rf_reg_8733b(param_1,0,0x19,0xfffff);
      if (uVar2 == 0xffffffff) {
        if ((*(uint *)(param_1 + 0x28) & 0x10000000) == 0) {
          return '\0';
        }
        if (rtw_drv_log_level < 4) {
          return '\0';
        }
        printk("%s%sRTW: [PHYDM] Invalid RF_0x18\n",&_LC5,&_LC5);
        return '\0';
      }
      if (uVar4 == 0xffffffff) {
        if ((*(uint *)(param_1 + 0x28) & 0x10000000) == 0) {
          return '\0';
        }
        if (rtw_drv_log_level < 4) {
          return '\0';
        }
        printk("%s%sRTW: [PHYDM] Invalid RF_0x19\n",&_LC5,&_LC5);
        return '\0';
      }
      if (param_2 < 0xf) {
        uVar2 = uVar2 & 0xfffcfc00 | param_2;
      }
      else {
        uVar2 = uVar2 & 0xfffdfd00 | param_2 | 0x10100;
        uVar4 = uVar4 & 0xfff3ffff;
        if (param_2 < 0x91) {
          if (0x50 < param_2) {
            uVar4 = uVar4 | 0x40000;
          }
        }
        else {
          uVar4 = uVar4 | 0x80000;
        }
      }
      if (*(byte *)(param_1 + 0x60) < 3) {
        cVar3 = '\x14';
        do {
          odm_set_rf_reg(param_1,0,0x18,0xfffff,uVar2);
          odm_set_rf_reg(param_1,1,0x18,0xfffff,uVar2);
          odm_set_rf_reg(param_1,0,0xdd,0x10,1);
          odm_set_rf_reg(param_1,0,0xa0,4,0);
          odm_set_rf_reg(param_1,0,0xdd,0x10,0);
          ODM_delay_us(0xfa);
          iVar1 = odm_get_rf_reg(param_1,0,0xc5,0x8000);
          if (iVar1 != 0) break;
          cVar3 = cVar3 + -1;
        } while (cVar3 != '\0');
      }
      else {
        cVar3 = '\x14';
        do {
          odm_set_rf_reg(param_1,0,0x18,0xfffff,uVar2);
          odm_set_rf_reg(param_1,1,0x18,0xfffff,uVar2);
          ODM_delay_us(0xfa);
          iVar1 = odm_get_rf_reg(param_1,0,0xc5,0x8000);
          if (iVar1 != 0) break;
          cVar3 = cVar3 + -1;
        } while (cVar3 != '\0');
      }
      odm_set_rf_reg(param_1,0,0x19,0xfffff,uVar4);
      odm_set_rf_reg(param_1,1,0x19,0xfffff,uVar4);
      if (param_2 < 0xf) {
        odm_set_bb_reg(param_1,0x1ea8,0x80,1);
        phydm_cck_agc_tab_sel_8733b(param_1,5);
        phydm_ofdm_agc_tab_sel_8733b(param_1,4);
        phydm_sco_trk_fc_setting_8733b(param_1,param_2);
        phydm_cck_tx_shaping_filter_8733b(param_1,param_2);
      }
      else {
        if ((param_2 - 0x24 & 0xff) < 0x1d) {
          odm_set_bb_reg(param_1,0x1ea8,0x80,0);
          phydm_ofdm_agc_tab_sel_8733b(param_1,6);
        }
        else if ((param_2 - 100 & 0xff) < 0x2d) {
          odm_set_bb_reg(param_1,0x1ea8,0x80,0);
          phydm_ofdm_agc_tab_sel_8733b(param_1,7);
        }
        else if (0x94 < param_2) {
          odm_set_bb_reg(param_1,0x1ea8,0x80,0);
          phydm_ofdm_agc_tab_sel_8733b(param_1,0);
        }
        phydm_sco_trk_fc_setting_8733b(param_1,param_2);
      }
      phydm_tx_dfir_setting_8733b(param_1,param_2);
      phydm_bb_reset_8733b(param_1);
      phydm_igi_toggle_8733b(param_1);
      phydm_spur_cancellation_8733b(param_1);
      if ((*(uint *)(param_1 + 0x28) & 0x10000000) == 0) {
        return '\x01';
      }
      if (rtw_drv_log_level < 4) {
        return '\x01';
      }
      printk("%s%sRTW: [PHYDM] Success to switch channel : %d\n",&_LC5,&_LC5,param_2);
      return '\x01';
    }
  }
  else {
    if (rtw_drv_log_level < 4) {
      if (*(char *)(param_1 + 0x11ac) != '\0') {
        return *(char *)(param_1 + 0x11ac);
      }
      uVar2 = param_2 - 0xf & 0xff;
      uVar4 = param_2 - 0x41 & 0xff;
      bVar6 = 0x21 < uVar4;
      bVar5 = uVar4 == 0x22;
      if (0x22 < uVar4) {
        bVar6 = 0x13 < uVar2;
        bVar5 = uVar2 == 0x14;
      }
      if (!bVar6 || bVar5) goto LAB_000ffb24;
      goto LAB_000ffaf8;
    }
    printk("%s%sRTW: [PHYDM] %s ======>\n",&_LC5,&_LC5,"config_phydm_switch_channel_8733b");
    cVar3 = *(char *)(param_1 + 0x11ac);
    if (cVar3 != '\0') {
      if ((*(uint *)(param_1 + 0x28) & 0x10000000) == 0) {
        return cVar3;
      }
      if (rtw_drv_log_level < 4) {
        return cVar3;
      }
      printk("%s%sRTW: [PHYDM] Disable PHY API\n",&_LC5,&_LC5);
      return cVar3;
    }
    if ((0x14 < (param_2 - 0xf & 0xff)) && (0x22 < (param_2 - 0x41 & 0xff))) goto LAB_000ffaf8;
  }
  if ((*(uint *)(param_1 + 0x28) & 0x10000000) == 0) {
    return '\0';
  }
LAB_000ffb24:
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: [PHYDM] Error CH:%d\n",&_LC5,&_LC5,param_2);
  }
  return '\0';
}
