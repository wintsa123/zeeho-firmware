// 功能：实现 phy_set_tx_power_limit：设置、写入或发送数据；调用 FUN_00098ffc、GetU1ByteIntegerFromStringInDecimal、GetS1ByteIntegerFromStringInDecimal、printk、strncmp，使用字符串 "%s%sRTW: Illegal index of power limit table […"，根据条件分支处理。
// 名称：phy_set_tx_power_limit
// 地址：0x9deaa
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phy_set_tx_power_limit
               (int *param_1,undefined4 param_2,char *param_3,char *param_4,char *param_5,
               char *param_6,undefined4 param_7,undefined4 param_8)

{
  code cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined1 local_22;
  undefined1 local_21;

  iVar6 = *param_1;
  iVar7 = *(int *)(iVar6 + 0x44f0);
  local_22 = (code)0x0;
  iVar2 = FUN_00098ffc(iVar6);
  iVar3 = GetU1ByteIntegerFromStringInDecimal(param_7,&local_21);
  if ((iVar3 == 0) || (iVar3 = GetS1ByteIntegerFromStringInDecimal(param_8,&local_22), iVar3 == 0))
  {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: Illegal index of power limit table [ch %s][val %s]\n",&_LC0,&_LC0,param_7,
             param_8);
    }
  }
  else {
    iVar3 = (int)(char)local_22;
    if ((iVar3 != iVar2) &&
       (iVar3 < (int)-(uint)(byte)rtw_dm_ra_mask_wk_cmd[iVar7 + 7] ||
        (int)(uint)(byte)rtw_dm_ra_mask_wk_cmd[iVar7 + 7] < iVar3)) {
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: Illegal power limit value [ch %s][val %s]\n",&_LC0,&_LC0,param_7,param_8);
      }
      cVar1 = rtw_dm_ra_mask_wk_cmd[iVar7 + 7];
      if ((int)(uint)(byte)cVar1 < (int)(char)local_22) {
        local_22 = cVar1;
      }
      else if ((int)(char)local_22 < (int)-(uint)(byte)cVar1) {
        local_22 = (code)((char)iVar2 + 1);
      }
    }
    iVar2 = strncmp(param_5,"CCK",3);
    if (iVar2 == 0) {
      uVar5 = 0;
    }
    else {
      iVar2 = strncmp(param_5,"OFDM",4);
      if (iVar2 == 0) {
        uVar5 = 1;
      }
      else {
        iVar2 = strncmp(param_5,"HT",2);
        if (iVar2 == 0) {
          uVar5 = 2;
        }
        else {
          iVar2 = strncmp(param_5,"VHT",3);
          uVar5 = 3;
          if (iVar2 != 0) {
            if (rtw_drv_log_level == 0) {
              return;
            }
            printk("%s%sRTW: Wrong rate section:%s\n",&_LC0,&_LC0,param_5);
            return;
          }
        }
      }
    }
    iVar2 = strncmp(param_6,"1T",2);
    if (iVar2 == 0) {
      uVar8 = 0;
    }
    else {
      iVar2 = strncmp(param_6,"2T",2);
      if (iVar2 == 0) {
        uVar8 = 1;
      }
      else {
        iVar2 = strncmp(param_6,"3T",2);
        if (iVar2 == 0) {
          uVar8 = 2;
        }
        else {
          iVar2 = strncmp(param_6,"4T",2);
          uVar8 = 3;
          if (iVar2 != 0) {
            if (rtw_drv_log_level == 0) {
              return;
            }
            printk("%s%sRTW: Wrong tx num:%s\n",&_LC0,&_LC0,param_6);
            return;
          }
        }
      }
    }
    iVar2 = strncmp(param_4,"20M",3);
    if (iVar2 == 0) {
      uVar9 = 0;
    }
    else {
      iVar2 = strncmp(param_4,"40M",3);
      if (iVar2 == 0) {
        uVar9 = 1;
      }
      else {
        iVar2 = strncmp(param_4,"80M",3);
        if (iVar2 == 0) {
          uVar9 = 2;
        }
        else {
          iVar2 = strncmp(param_4,"160M",4);
          uVar9 = 3;
          if (iVar2 != 0) {
            if (rtw_drv_log_level == 0) {
              return;
            }
            printk("%s%sRTW: unknown bandwidth: %s\n",&_LC0,&_LC0,param_4);
            return;
          }
        }
      }
    }
    iVar2 = strncmp(param_3,"2.4G",4);
    if (iVar2 == 0) {
      uVar4 = FUN_00098f4a(0,local_21);
      if (uVar4 == 0xffffffff) {
        if (rtw_drv_log_level != 0) {
          printk("%s%sRTW: unsupported channel: %d at 2.4G\n",&_LC0,&_LC0,local_21);
        }
      }
      else if (uVar9 < 2) {
        rtw_txpwr_lmt_add(*(int *)(iVar6 + 0x14) + 0x668,param_2,0,uVar9,uVar5,uVar8,uVar4 & 0xff,
                          (int)(char)local_22);
      }
      else if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: unsupported bandwidth: %s at 2.4G\n",&_LC0,&_LC0,param_4);
      }
    }
    else {
      iVar2 = strncmp(param_3,"5G",2);
      if (iVar2 == 0) {
        uVar4 = FUN_00098f4a(1,local_21);
        if (uVar4 == 0xffffffff) {
          if (rtw_drv_log_level != 0) {
            printk("%s%sRTW: unsupported channel: %d at 5G\n",&_LC0,&_LC0,local_21);
          }
        }
        else {
          rtw_txpwr_lmt_add(*(int *)(iVar6 + 0x14) + 0x668,param_2,1,uVar9,uVar5,uVar8,uVar4 & 0xff,
                            (int)(char)local_22);
        }
      }
      else if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: unknown/unsupported band:%s\n",&_LC0,&_LC0,param_3);
      }
    }
  }
  return;
}
