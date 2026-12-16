// 功能：实现 phy_set_tx_power_limit_ex：设置、写入或发送数据；调用 FUN_00098ffc、printk、FUN_00098f4a、rtw_txpwr_lmt_add，使用字符串 "%s%sRTW: Illegal power limit value [ch %d][va…"，按多分支选择处理路径。
// 名称：phy_set_tx_power_limit_ex
// 地址：0x9e26a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phy_set_tx_power_limit_ex
               (int *param_1,int param_2,int param_3,uint param_4,undefined1 param_5,
               undefined1 param_6,undefined1 param_7,char param_8)

{
  code cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar4 = (int)param_8;
  iVar6 = *param_1;
  iVar5 = *(int *)(iVar6 + 0x44f0);
  iVar2 = FUN_00098ffc(iVar6);
  if ((iVar2 != iVar4) &&
     (iVar4 < (int)-(uint)(byte)rtw_dm_ra_mask_wk_cmd[iVar5 + 7] ||
      (int)(uint)(byte)rtw_dm_ra_mask_wk_cmd[iVar5 + 7] < iVar4)) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: Illegal power limit value [ch %d][val %d]\n",&_LC0,&_LC0,param_7,iVar4);
    }
    cVar1 = rtw_dm_ra_mask_wk_cmd[iVar5 + 7];
    if ((int)(uint)(byte)cVar1 < iVar4) {
      iVar4 = (int)(char)cVar1;
    }
    else if (iVar4 < (int)-(uint)(byte)cVar1) {
      iVar4 = (int)(char)((char)iVar2 + '\x01');
    }
  }
  switch(param_2) {
  case 0:
    param_2 = 1;
    break;
  case 1:
    param_2 = 3;
    break;
  case 2:
  case 4:
  case 5:
    break;
  default:
    if (rtw_drv_log_level == 0) {
      return;
    }
    printk("%s%sRTW: Wrong phydm_id:%d\n",&_LC0,&_LC0,param_2);
    return;
  case 6:
    param_2 = 7;
    break;
  case 7:
    param_2 = 8;
    break;
  case 8:
    param_2 = 9;
    break;
  case 9:
    param_2 = 10;
    break;
  case 10:
    param_2 = 0xb;
  }
  switch(param_5) {
  case 0:
  case 1:
  case 2:
  case 3:
    switch(param_6) {
    case 0:
    case 1:
    case 2:
    case 3:
      switch(param_4) {
      case 0:
      case 1:
      case 2:
      case 3:
        if (param_3 == 0) {
          uVar3 = FUN_00098f4a(0,param_7);
          if (uVar3 == 0xffffffff) {
            if (rtw_drv_log_level != 0) {
              printk("%s%sRTW: unsupported channel: %d at 2.4G\n",&_LC0,&_LC0,param_7);
            }
          }
          else if (param_4 < 2) {
            rtw_txpwr_lmt_add(*(int *)(iVar6 + 0x14) + 0x668,(&_txpwr_lmt_str)[param_2],0,param_4,
                              param_5,param_6,uVar3 & 0xff,iVar4);
          }
          else if (rtw_drv_log_level != 0) {
            printk("%s%sRTW: unsupported bandwidth: %s at 2.4G\n",&_LC0,&_LC0,
                   (&_ch_width_str)[param_4]);
          }
        }
        else if (param_3 == 1) {
          uVar3 = FUN_00098f4a(1,param_7);
          if (uVar3 == 0xffffffff) {
            if (rtw_drv_log_level != 0) {
              printk("%s%sRTW: unsupported channel: %d at 5G\n",&_LC0,&_LC0,param_7);
            }
          }
          else {
            rtw_txpwr_lmt_add(*(int *)(iVar6 + 0x14) + 0x668,(&_txpwr_lmt_str)[param_2],1,param_4,
                              param_5,param_6,uVar3 & 0xff,iVar4);
          }
        }
        else if (rtw_drv_log_level != 0) {
          printk("%s%sRTW: unknown/unsupported band:%d\n",&_LC0,&_LC0,param_3);
        }
        break;
      default:
        if (rtw_drv_log_level != 0) {
          printk("%s%sRTW: unknown bandwidth: %d\n",&_LC0,&_LC0,param_4);
        }
      }
      break;
    default:
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: Wrong tx num:%d\n",&_LC0,&_LC0,param_6);
      }
    }
    break;
  default:
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: Wrong rate section:%d\n",&_LC0,&_LC0,param_5);
    }
  }
  return;
}
