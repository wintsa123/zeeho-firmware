// 功能：实现 config_phydm_switch_bandwidth_8821c：处理相关业务逻辑；调用 config_phydm_read_rf_reg_8821c、odm_get_bb_reg、odm_set_bb_reg、printk、bandwidth，使用字符串 "%s%sRTW: [PHYDM] [%s]: Fail to switch bandwid…"，并访问全局量 LAB_000f9360，按多分支选择处理路径。
// 名称：config_phydm_switch_bandwidth_8821c
// 地址：0xf932c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool config_phydm_switch_bandwidth_8821c(int param_1,uint param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;

  if ((*(uint *)(param_1 + 0x28) & 0x10000000) == 0) {
    if (*(char *)(param_1 + 0x15c) != '\0') {
      return (bool)*(char *)(param_1 + 0x15c);
    }
    if (6 < param_3) {
      return false;
    }
LAB_000f9360:
    if ((param_2 < 3 || param_3 != 1) &&
       (bVar4 = 4 < param_2 && param_3 == 2, 4 >= param_2 || param_3 != 2)) {
      if ((central_ch_8821c == -0x5b) && (**(char **)(param_1 + 0x120) == '\0')) {
        bw_8821c = 0;
        *(char *)(param_1 + 0x4162) = (char)param_2;
        uVar2 = config_phydm_read_rf_reg_8821c(param_1,0,0x18,0xfffff);
switchD_000f93be_caseD_0:
        uVar3 = odm_get_bb_reg(param_1,0x8ac,0xffffffff);
        odm_set_bb_reg(param_1,0x8ac,0xffffffff,uVar3 & 0xffcffc00 | 0x10010000);
        odm_set_bb_reg(param_1,0x8c4,0x40000000,1);
        uVar3 = uVar2 | 0xc00;
        param_3 = 0;
      }
      else {
        bw_8821c = param_3;
        *(char *)(param_1 + 0x4162) = (char)param_2;
        uVar2 = config_phydm_read_rf_reg_8821c(param_1,0,0x18,0xfffff);
        switch(param_3) {
        case 0:
          goto switchD_000f93be_caseD_0;
        case 1:
          odm_set_bb_reg(param_1,0xa00,0x10,param_2 == 1);
          uVar3 = odm_get_bb_reg(param_1,0x8ac,0xffffffff);
          odm_set_bb_reg(param_1,0x8ac,0xffffffff,
                         (param_2 & 0xf) << 2 | uVar3 & 0xff3ff300 | 0x20020001);
          odm_set_bb_reg(param_1,0x8c4,0x40000000,1);
          uVar3 = uVar2 & 0xfffff3ff | 0x800;
          break;
        case 2:
          uVar3 = odm_get_bb_reg(param_1,0x8ac,0xffffffff);
          odm_set_bb_reg(param_1,0x8ac,0xffffffff,
                         (param_2 & 0xf) << 2 | uVar3 & 0xfcffcf00 | 0x40040002);
          odm_set_bb_reg(param_1,0x8c4,0x40000000,1);
          uVar3 = uVar2 & 0xfffff3ff | 0x400;
          break;
        default:
          uVar3 = uVar2;
          if (((*(uint *)(param_1 + 0x28) & 0x10000000) != 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: [PHYDM] [%s]: Fail to switch bandwidth (bw: %d, primary ch: %d)\n",
                   &_LC8,&_LC8,"config_phydm_switch_bandwidth_8821c",param_3,param_2);
          }
          break;
        case 5:
          uVar3 = odm_get_bb_reg(param_1,0x8ac,0xffffffff);
          odm_set_bb_reg(param_1,0x8ac,0xffffffff,uVar3 & 0xefcefc00 | 0x200240);
          odm_set_bb_reg(param_1,0x8c4,0x40000000,0);
          odm_set_bb_reg(param_1,0x8c8,0x80000000,1);
          uVar3 = uVar2 | 0xc00;
          break;
        case 6:
          uVar3 = odm_get_bb_reg(param_1,0x8ac,0xffffffff);
          odm_set_bb_reg(param_1,0x8ac,0xffffffff,uVar3 & 0xefcefc00 | 0x300380);
          odm_set_bb_reg(param_1,0x8c4,0x40000000,0);
          odm_set_bb_reg(param_1,0x8c8,0x80000000,1);
          uVar3 = uVar2 | 0xc00;
        }
      }
      phydm_stop_ic_trx(param_1,1);
      odm_set_rf_reg(param_1,0,0x18,0xfffff,uVar3);
      phydm_stop_ic_trx(param_1,2);
      if (uVar2 != 0xffffffff) {
        phydm_rxdfirpar_by_bw_8821c(param_1,param_3);
        if ((**(char **)(param_1 + 0x120) == '\0') ||
           (phydm_dynamic_spur_det_eliminate_8821c(param_1), **(char **)(param_1 + 0x120) == '\0'))
        {
          phydm_bw_fixed_setting(param_1);
        }
        if ((*(uint *)(param_1 + 0x28) & 0x10000000) == 0) {
          return true;
        }
        if (rtw_drv_log_level < 4) {
          return true;
        }
        printk("%s%sRTW: [PHYDM] [%s]: Success to switch bandwidth (bw: %d, primary ch: %d)\n",&_LC8
               ,&_LC8,"config_phydm_switch_bandwidth_8821c",param_3,param_2);
        return true;
      }
      if ((*(uint *)(param_1 + 0x28) & 0x10000000) == 0) {
        return bVar4;
      }
      if (rtw_drv_log_level < 4) {
        return bVar4;
      }
      printk("%s%sRTW: [PHYDM] [%s]: Fail to switch bandwidth (bw: %d, primary ch: %d), because writing RF register is fail\n"
             ,&_LC8,&_LC8,"config_phydm_switch_bandwidth_8821c",param_3,param_2);
      return bVar4;
    }
  }
  else {
    if (rtw_drv_log_level < 4) {
      if (*(char *)(param_1 + 0x15c) != '\0') {
        return (bool)*(char *)(param_1 + 0x15c);
      }
      if (6 < param_3) goto LAB_000f9436;
      goto LAB_000f9360;
    }
    printk("%s%sRTW: [PHYDM] [%s]===================>\n",&_LC8,&_LC8,
           "config_phydm_switch_bandwidth_8821c");
    cVar1 = *(char *)(param_1 + 0x15c);
    if (cVar1 != '\0') {
      if ((*(uint *)(param_1 + 0x28) & 0x10000000) == 0) {
        return (bool)cVar1;
      }
      if (rtw_drv_log_level < 4) {
        return (bool)cVar1;
      }
      printk("%s%sRTW: [PHYDM] [%s]: disable PHY API for debug!!\n",&_LC8,&_LC8,
             "config_phydm_switch_bandwidth_8821c");
      return (bool)cVar1;
    }
    if (param_3 < 7) goto LAB_000f9360;
  }
  if ((*(uint *)(param_1 + 0x28) & 0x10000000) == 0) {
    return false;
  }
LAB_000f9436:
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: [PHYDM] [%s]: Fail to switch bandwidth (bw: %d, primary ch: %d)\n",&_LC8,&_LC8,
           "config_phydm_switch_bandwidth_8821c",param_3,param_2);
  }
  return false;
}
