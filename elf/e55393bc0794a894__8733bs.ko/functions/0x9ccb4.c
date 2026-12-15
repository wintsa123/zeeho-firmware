// 功能：实现 phy_get_pg_txpwr_idx：查询、读取或获取所需数据；调用 HAL_IsLegalChannel、printk、phy_get_ch_idx、rtw_mp_mode_check、warn_slowpath_null，使用字符串 "%s%sRTW: Illegal channel!! "，根据条件分支处理，包含循环遍历。
// 名称：phy_get_pg_txpwr_idx
// 地址：0x9ccb4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

char phy_get_pg_txpwr_idx
               (int param_1,int param_2,int param_3,uint param_4,int param_5,char param_6,
               char param_7)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  byte local_21;

  iVar6 = *(int *)(param_1 + 0x44f0);
  local_21 = param_7 - 1;
  iVar2 = HAL_IsLegalChannel(param_1,param_7);
  if ((iVar2 == 0) && (local_21 = 0, 3 < rtw_drv_log_level)) {
    printk("%s%sRTW: Illegal channel!!\n",&_LC0,&_LC0);
  }
  phy_get_ch_idx(param_7,&local_21);
  if (param_6 == '\0') {
    if (param_3 == 0) {
      cVar5 = *(char *)(param_2 * 0xe + iVar6 + (uint)local_21 + 0x38f9) +
              *(char *)(iVar6 + (param_2 + 0xe5a) * 4 + 1);
      if (param_4 != 0) {
        cVar5 = cVar5 + *(char *)(iVar6 + param_2 * 4 + 0x396a);
        if (1 < param_4) {
          cVar5 = cVar5 + *(char *)(iVar6 + param_2 * 4 + 0x396b);
        }
        if (2 < param_4) {
          return cVar5 + *(char *)(iVar6 + param_2 * 4 + 0x396c);
        }
      }
    }
    else {
      cVar5 = *(char *)(param_2 * 0xe + iVar6 + (uint)local_21 + 0x3931);
      if (param_3 == 1) {
        cVar5 = cVar5 + *(char *)(iVar6 + (param_2 + 0xe5e) * 4 + 1);
        if (param_4 != 0) {
          cVar5 = cVar5 + *(char *)(iVar6 + param_2 * 4 + 0x397a);
          if (1 < param_4) {
            cVar5 = cVar5 + *(char *)(iVar6 + param_2 * 4 + 0x397b);
          }
          if (2 < param_4) {
            return cVar5 + *(char *)(iVar6 + param_2 * 4 + 0x397c);
          }
        }
      }
      else if (param_5 == 0) {
        cVar5 = cVar5 + *(char *)(iVar6 + (param_2 + 0xe62) * 4 + 1);
        bVar1 = rates_by_sections[param_3 * 8];
        if (bVar1 != 0) {
          cVar5 = cVar5 + *(char *)(iVar6 + param_2 * 4 + 0x398a);
          if (1 < bVar1) {
            cVar5 = cVar5 + *(char *)(iVar6 + param_2 * 4 + 0x398b);
          }
          if (2 < bVar1) {
            return cVar5 + *(char *)(iVar6 + param_2 * 4 + 0x398c);
          }
        }
      }
      else if (param_5 - 1U < 2) {
        cVar5 = cVar5 + *(char *)(iVar6 + (param_2 + 0xe66) * 4 + 1);
        bVar1 = rates_by_sections[param_3 * 8];
        if (bVar1 != 0) {
          cVar5 = cVar5 + *(char *)(iVar6 + param_2 * 4 + 0x399a);
          if (1 < bVar1) {
            cVar5 = cVar5 + *(char *)(iVar6 + param_2 * 4 + 0x399b);
          }
          if (2 < bVar1) {
            return cVar5 + *(char *)(iVar6 + param_2 * 4 + 0x399c);
          }
        }
      }
    }
  }
  else if (param_6 == '\x01') {
    if (param_3 == 0) {
      if (rtw_drv_log_level < 3) {
        cVar5 = '\0';
      }
      else {
        printk("%s%sRTW: WARN ===>%s: INVALID, CCK on 5G\n",&_LC0,&_LC0,"phy_get_pg_txpwr_idx");
        cVar5 = '\0';
      }
    }
    else {
      cVar5 = *(char *)(param_2 * 0x31 + iVar6 + (uint)local_21 + 0x39a9);
      if (param_3 == 1) {
        cVar5 = cVar5 + *(char *)(iVar6 + (param_2 + 0xea2) * 4 + 1);
        if (param_4 != 0) {
          cVar5 = cVar5 + *(char *)(iVar6 + param_2 * 4 + 0x3a8a);
          if (1 < param_4) {
            cVar5 = cVar5 + *(char *)(iVar6 + param_2 * 4 + 0x3a8b);
          }
          if (2 < param_4) {
            return cVar5 + *(char *)(iVar6 + param_2 * 4 + 0x3a8c);
          }
        }
      }
      else if (param_5 == 0) {
        cVar5 = cVar5 + *(char *)(iVar6 + (param_2 + 0xea6) * 4 + 1);
        bVar1 = rates_by_sections[param_3 * 8];
        if (bVar1 != 0) {
          cVar5 = cVar5 + *(char *)(iVar6 + param_2 * 4 + 0x3a9a);
          if (1 < bVar1) {
            cVar5 = cVar5 + *(char *)(iVar6 + param_2 * 4 + 0x3a9b);
          }
          if (2 < bVar1) {
            return cVar5 + *(char *)(iVar6 + param_2 * 4 + 0x3a9c);
          }
        }
      }
      else if (param_5 == 1) {
        cVar5 = cVar5 + *(char *)(iVar6 + (param_2 + 0xeaa) * 4 + 1);
        bVar1 = rates_by_sections[param_3 * 8];
        if (bVar1 != 0) {
          cVar5 = cVar5 + *(char *)(iVar6 + param_2 * 4 + 0x3aaa);
          if (1 < bVar1) {
            cVar5 = cVar5 + *(char *)(iVar6 + param_2 * 4 + 0x3aab);
          }
          if (2 < bVar1) {
            return cVar5 + *(char *)(iVar6 + param_2 * 4 + 0x3aac);
          }
        }
      }
      else if (param_5 == 2) {
        pcVar3 = op_chs_of_cch_5g_80m + 0x1b;
        uVar4 = 0;
        do {
          pcVar3 = pcVar3 + 1;
          if (*pcVar3 == param_7) {
            local_21 = (byte)uVar4;
            if ((uVar4 & 0xff) < 7) {
              cVar5 = *(char *)(param_2 * 7 + iVar6 + (uVar4 & 0xff) + 0x3a6d) +
                      *(char *)(iVar6 + (param_2 + 0xeae) * 4 + 1);
              bVar1 = rates_by_sections[param_3 * 8];
              if (bVar1 != 0) {
                cVar5 = cVar5 + *(char *)(iVar6 + param_2 * 4 + 0x3aba);
                if (1 < bVar1) {
                  cVar5 = cVar5 + *(char *)(iVar6 + param_2 * 4 + 0x3abb);
                }
                if (2 < bVar1) {
                  return cVar5 + *(char *)(iVar6 + param_2 * 4 + 0x3abc);
                }
              }
              return cVar5;
            }
            break;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 != 7);
        iVar2 = rtw_mp_mode_check(param_1);
        if (iVar2 == 0) {
          warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/hal/hal_com_phycfg.c",0x9af);
          cVar5 = '\0';
        }
        else {
          cVar5 = '\0';
        }
      }
      else {
        warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/hal/hal_com_phycfg.c",0x9c1);
      }
    }
  }
  else {
    cVar5 = '\0';
  }
  return cVar5;
}
