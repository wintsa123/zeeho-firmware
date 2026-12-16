// 功能：实现 _iqk_one_shot_8821c：处理相关业务逻辑；调用 printk、_iqk_set_gnt_wl_gnt_bt、odm_write_4byte、odm_get_rf_reg、odm_set_rf_reg，使用字符串 "%s%sRTW: [RF] [IQK]============ S%d WBTXIQK =…"，并访问全局量 LAB_000fdaa8，根据条件分支处理。
// 名称：_iqk_one_shot_8821c
// 地址：0xfd648
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int _iqk_one_shot_8821c(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined2 local_24 [2];

  local_24[0] = 0xc94;
  local_24[1] = 0xe94;
  if (param_3 == 0) {
    if ((*(uint *)(param_1 + 0x718) & 2) == 0) {
      uVar5 = 1 << (param_2 + 4U & 0xff) | (**(byte **)(param_1 + 200) + 4) * 0x100 | 0xf8000008;
    }
    else {
      if (rtw_drv_log_level < 4) {
        uVar5 = 1 << (param_2 + 4U & 0xff) | (**(byte **)(param_1 + 200) + 4) * 0x100 | 0xf8000008;
      }
      else {
        printk("%s%sRTW: [RF] [IQK]============ S%d WBTXIQK ============\n",&_LC9,&_LC9,
               *(undefined1 *)(param_1 + 0x3b24));
        uVar5 = 1 << (param_2 + 4U & 0xff) | (**(byte **)(param_1 + 200) + 4) * 0x100 | 0xf8000008;
        if ((*(uint *)(param_1 + 0x718) & 2) == 0) goto LAB_000fdaa8;
      }
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: [RF] [IQK]TXK_Trigger = 0x%x\n",&_LC9,&_LC9,uVar5);
      }
    }
  }
  else if (param_3 == 1) {
    if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [IQK]============ S%d WBRXIQK STEP1============\n",&_LC9,&_LC9,
             *(undefined1 *)(param_1 + 0x3b24));
    }
    if (**(char **)(param_1 + 200) == '\x02') {
      uVar5 = 1 << (param_2 + 4U & 0xff) | 0xf8000808;
    }
    else {
      uVar5 = 1 << (param_2 + 4U & 0xff) | 0xf8000708;
    }
    if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [IQK]RXK1_Trigger = 0x%x\n",&_LC9,&_LC9,uVar5);
    }
  }
  else if ((*(uint *)(param_1 + 0x718) & 2) == 0) {
LAB_000fd824:
    if (param_3 == 2) {
      uVar5 = 1 << (param_2 + 4U & 0xff) | (**(byte **)(param_1 + 200) + 9) * 0x100 | 0xf8000008;
      if ((*(uint *)(param_1 + 0x718) & 2) != 0) goto LAB_000fd752;
    }
    else {
      uVar5 = 0;
    }
  }
  else {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: [RF] [IQK]============ S%d WBRXIQK STEP2============\n",&_LC9,&_LC9,
             *(undefined1 *)(param_1 + 0x3b24));
      goto LAB_000fd824;
    }
    if (param_3 != 2) {
      uVar5 = 0;
      goto LAB_000fdaa8;
    }
    uVar5 = 1 << (param_2 + 4U & 0xff) | (**(byte **)(param_1 + 200) + 9) * 0x100 | 0xf8000008;
LAB_000fd752:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: [RF] [IQK]RXK2_Trigger = 0x%x\n",&_LC9,&_LC9,uVar5);
    }
  }
LAB_000fdaa8:
  _iqk_set_gnt_wl_gnt_bt(param_1,1);
  odm_write_4byte(param_1,0x1bc8,0x80000000);
  odm_write_4byte(param_1,0x8f8,0x41400080);
  iVar3 = odm_get_rf_reg(param_1,param_2,8,0xfffff);
  if (iVar3 != 0) {
    odm_set_rf_reg(param_1,param_2,8,0xfffff,0);
  }
  odm_write_4byte(param_1,0x1b00,uVar5);
  odm_write_4byte(param_1,0x1b00,uVar5 + 1);
  iVar3 = _iqk_check_nctl_done_8821c(param_1,param_2,uVar5);
  if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
    uVar1 = odm_read_1byte(param_1,0x49c);
    printk("%s%sRTW: [RF] [IQK]check 0x49c = %x\n",&_LC9,&_LC9,uVar1);
  }
  _iqk_set_gnt_wl_gnt_bt(param_1,0);
  if ((*(uint *)(param_1 + 0x28) & 2) == 0) {
    odm_write_4byte(param_1,0x1b00,param_2 << 1 | 0xf8000008);
    if (param_3 != 0) {
LAB_000fdb56:
      if (param_3 == 2) {
        uVar5 = odm_get_rf_reg(param_1,param_2,0,0xfffff);
        *(ushort *)(param_1 + param_2 * 2 + 0x3af4) =
             (ushort)((uVar5 & 0x1fff) >> 5) | (ushort)*(byte *)(param_1 + 0x393e) << 8;
        odm_write_4byte(param_1,0x1b38,0x20000000);
        if (iVar3 == 0) {
          _iqk_backup_iqk_8821c(param_1,3,param_2);
        }
        else {
          odm_set_bb_reg(param_1,local_24[param_2],0xc00,0);
        }
      }
      goto LAB_000fdb5c;
    }
  }
  else {
    uVar5 = param_2 << 1 | 0xf8000008;
    odm_write_4byte(param_1,0x1b00,uVar5);
    if (((*(uint *)(param_1 + 0x718) & 2) == 0) || (rtw_drv_log_level < 4)) {
joined_r0x000fda7c:
      if (param_3 != 0) {
LAB_000fda80:
        odm_write_4byte(param_1,0x1b00,uVar5);
        goto LAB_000fdb56;
      }
    }
    else {
      uVar1 = odm_read_4byte(param_1,0x1b00);
      uVar2 = odm_read_4byte(param_1,0x1b08);
      printk("%s%sRTW: [RF] [IQK]S%d ==> 0x1b00 = 0x%x, 0x1b08 = 0x%x\n",&_LC9,&_LC9,param_2,uVar1,
             uVar2);
      if (((*(uint *)(param_1 + 0x718) & 2) == 0) || (rtw_drv_log_level < 4))
      goto joined_r0x000fda7c;
      printk("%s%sRTW: [RF] [IQK]S%d ==> delay_count = 0x%x\n",&_LC9,&_LC9,param_2,0,uVar2);
      if (param_3 != 0) {
        if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
          uVar1 = odm_get_rf_reg(param_1,param_2,0,0xfffff);
          if (*(char *)(param_1 + 0x3b24) == '\0') {
            uVar2 = odm_get_rf_reg(param_1,param_2,0x56,0xfffff);
            uVar4 = 0x56;
          }
          else {
            uVar2 = odm_get_rf_reg(param_1,param_2,0x78,0xfffff);
            uVar4 = 0x78;
          }
          printk("%s%sRTW: [RF] [IQK]S%d ==> RF0x0 = 0x%x, RF0x%x = 0x%x\n",&_LC9,&_LC9,param_2,
                 uVar1,uVar4,uVar2);
        }
        goto LAB_000fda80;
      }
    }
    odm_write_4byte(param_1,0x1b00,uVar5);
  }
  if (iVar3 == 0) {
    _iqk_backup_iqk_8821c(param_1,2,param_2);
  }
  else {
    odm_set_bb_reg(param_1,local_24[param_2],1,0);
  }
  if (param_3 == 0) {
    *(char *)(param_1 + param_2 * 2 + 0x395c) = (char)iVar3;
    return iVar3;
  }
LAB_000fdb5c:
  *(char *)(param_1 + param_2 * 2 + 0x395d) = (char)iVar3;
  return iVar3;
}
