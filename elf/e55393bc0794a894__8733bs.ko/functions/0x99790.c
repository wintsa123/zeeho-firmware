// 功能：实现 hal_load_pg_txpwr_info_path_5g：查询、读取或获取所需数据；调用 hal_chk_band_cap、map_read8、printk、warn_slowpath_null，使用字符串 "UNKNOWN"，并访问全局量 LAB_0009994e，根据条件分支处理。
// 名称：hal_load_pg_txpwr_info_path_5g
// 地址：0x99790
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint hal_load_pg_txpwr_info_path_5g
               (int param_1,int param_2,uint param_3,uint param_4,undefined4 param_5,ushort param_6)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;

  uVar12 = (uint)param_6;
  if (param_2 != 0) {
    iVar10 = *(int *)(param_1 + 0x44f0);
    iVar2 = hal_chk_band_cap(param_1,2);
    if (iVar2 != 0) {
      iVar6 = param_3 + 0x41;
      iVar2 = iVar6;
      if (3 < param_3) {
        iVar2 = 0x58;
      }
      iVar11 = param_3 * 0xe + param_2;
      iVar9 = 0;
      do {
        if (param_3 < *(byte *)(iVar10 + 0x123e5) >> 4) {
          uVar3 = map_read8(param_5,uVar12 + iVar9 & 0xffff);
          if ((((uVar3 <= (byte)rtw_dm_ra_mask_wk_cmd[iVar10 + 7]) &&
               ((uint)(byte)rtw_dm_ra_mask_wk_cmd[iVar10 + 7] < (uint)*(byte *)(iVar11 + iVar9))) &&
              (*(char *)(iVar11 + iVar9) = (char)uVar3, param_4 != 0)) && (3 < rtw_drv_log_level)) {
            if (param_4 < 3) {
              pcVar7 = (&_pg_txpwr_src_str)[param_4];
            }
            else {
              pcVar7 = "UNKNOWN";
            }
            printk("%s%sRTW: [%c] 5G G%02d BW40-1S base:%u from %s\n",&_LC0,&_LC0,iVar2,iVar9,uVar3,
                   pcVar7);
          }
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 != 0xe);
      uVar3 = uVar12 + 0xe;
      iVar11 = param_3 * -10 + iVar11;
      uVar13 = 1;
      iVar9 = iVar11;
      do {
        uVar3 = uVar3 & 0xffff;
        if ((uVar13 & 0xff) == 1) {
          if (param_3 < *(byte *)(iVar10 + 0x123e5) >> 4) {
            uVar4 = map_read8(param_5,uVar3);
            uVar8 = (uVar4 & 0xfff) >> 4;
            bVar1 = (byte)uVar8;
            if ((uVar4 & 0x80) == 0) {
              if ((uVar8 + 8 & 0xff) < 0x10) goto LAB_0009994e;
            }
            else {
              bVar1 = bVar1 | 0xf0;
LAB_0009994e:
              iVar5 = param_2 + param_3 * 4;
              if (((0xf < (byte)(*(char *)(iVar5 + 0x48) + 8U)) &&
                  (*(byte *)(iVar5 + 0x48) = bVar1, param_4 != 0)) && (3 < rtw_drv_log_level)) {
                if (param_4 < 3) {
                  pcVar7 = (&_pg_txpwr_src_str)[param_4];
                }
                else {
                  pcVar7 = "UNKNOWN";
                }
                printk("%s%sRTW: [%c] 5G BW20-%dS diff:%d from %s\n",&_LC0,&_LC0,iVar2,1,
                       (int)(char)bVar1,pcVar7);
              }
            }
            if ((uVar4 & 8) == 0) {
              uVar4 = uVar4 & 0xf;
            }
            else {
              uVar4 = (uint)(char)((byte)uVar4 | 0xf0);
            }
            if ((((uVar4 + 8 & 0xff) < 0x10) &&
                (iVar5 = param_2 + param_3 * 4, 0xf < (byte)(*(char *)(iVar5 + 0x38) + 8U))) &&
               ((*(char *)(iVar5 + 0x38) = (char)uVar4, param_4 != 0 && (3 < rtw_drv_log_level)))) {
              if (param_4 < 3) {
                pcVar7 = (&_pg_txpwr_src_str)[param_4];
              }
              else {
                pcVar7 = "UNKNOWN";
              }
              printk("%s%sRTW: [%c] 5G OFDM-%dT diff:%d from %s\n",&_LC0,&_LC0,iVar2,1,uVar4,pcVar7)
              ;
            }
          }
        }
        else {
          if ((param_3 < *(byte *)(iVar10 + 0x123e5) >> 4) &&
             ((int)uVar13 <= (int)(uint)*(byte *)(iVar10 + 0x62))) {
            uVar4 = map_read8(param_5,uVar3);
            uVar8 = (uVar4 & 0xfff) >> 4;
            bVar1 = (byte)uVar8;
            if ((uVar4 & 0x80) == 0) {
              if ((uVar8 + 8 & 0xff) < 0x10) goto LAB_000999ae;
            }
            else {
              bVar1 = bVar1 | 0xf0;
LAB_000999ae:
              if (((0xf < (byte)(*(char *)(iVar9 + 0x58) + 8U)) &&
                  (*(byte *)(iVar9 + 0x58) = bVar1, param_4 != 0)) && (3 < rtw_drv_log_level)) {
                if (param_4 < 3) {
                  pcVar7 = (&_pg_txpwr_src_str)[param_4];
                }
                else {
                  pcVar7 = "UNKNOWN";
                }
                printk("%s%sRTW: [%c] 5G BW40-%dS diff:%d from %s\n",&_LC0,&_LC0,iVar2,uVar13,
                       (int)(char)bVar1,pcVar7);
              }
            }
            if ((uVar4 & 8) == 0) {
              uVar4 = uVar4 & 0xf;
            }
            else {
              uVar4 = (uint)(char)((byte)uVar4 | 0xf0);
            }
            if ((((uVar4 + 8 & 0xff) < 0x10) && (0xf < (byte)(*(char *)(iVar9 + 0x48) + 8U))) &&
               ((*(char *)(iVar9 + 0x48) = (char)uVar4, param_4 != 0 && (3 < rtw_drv_log_level)))) {
              if (param_4 < 3) {
                pcVar7 = (&_pg_txpwr_src_str)[param_4];
              }
              else {
                pcVar7 = "UNKNOWN";
              }
              printk("%s%sRTW: [%c] 5G BW20-%dS diff:%d from %s\n",&_LC0,&_LC0,iVar2,uVar13,uVar4,
                     pcVar7);
            }
          }
          if (3 < (uVar13 & 0xff)) goto LAB_00099adc;
        }
        uVar3 = uVar3 + 1;
        uVar13 = uVar13 + 1;
        iVar9 = iVar9 + 1;
      } while( true );
    }
  }
  return uVar12 + 0x18 & 0xffff;
LAB_00099adc:
  if ((*(byte *)(iVar10 + 0x123e5) >> 4 <= param_3) || (*(byte *)(iVar10 + 0x62) < 2))
  goto LAB_00099af8;
  uVar13 = map_read8(param_5,uVar3 + 1 & 0xffff);
  uVar4 = (uVar13 & 0xfff) >> 4;
  bVar1 = (byte)uVar4;
  if ((uVar13 & 0x80) == 0) {
    if ((uVar4 + 8 & 0xff) < 0x10) goto LAB_00099c3c;
  }
  else {
    bVar1 = bVar1 | 0xf0;
LAB_00099c3c:
    if (((0xf < (byte)(*(char *)(param_2 + param_3 * 4 + 0x39) + 8U)) &&
        (*(byte *)(param_2 + param_3 * 4 + 0x39) = bVar1, param_4 != 0)) && (3 < rtw_drv_log_level))
    {
      iVar9 = iVar6;
      if (3 < param_3) {
        iVar9 = 0x58;
      }
      if (param_4 < 3) {
        pcVar7 = (&_pg_txpwr_src_str)[param_4];
      }
      else {
        pcVar7 = "UNKNOWN";
      }
      printk("%s%sRTW: [%c] 5G OFDM-%dT diff:%d from %s\n",&_LC0,&_LC0,iVar9,2,(int)(char)bVar1,
             pcVar7);
    }
  }
  if (2 < *(byte *)(iVar10 + 0x62)) {
    if ((uVar13 & 8) == 0) {
      uVar13 = uVar13 & 0xf;
    }
    else {
      uVar13 = (uint)(char)((byte)uVar13 | 0xf0);
    }
    if ((((uVar13 + 8 & 0xff) < 0x10) &&
        (0xf < (byte)(*(char *)(param_2 + param_3 * 4 + 0x3a) + 8U))) &&
       ((*(char *)(param_2 + param_3 * 4 + 0x3a) = (char)uVar13, param_4 != 0 &&
        (3 < rtw_drv_log_level)))) {
      iVar9 = iVar6;
      if (3 < param_3) {
        iVar9 = 0x58;
      }
      if (param_4 < 3) {
        pcVar7 = (&_pg_txpwr_src_str)[param_4];
      }
      else {
        pcVar7 = "UNKNOWN";
      }
      printk("%s%sRTW: [%c] 5G OFDM-%dT diff:%d from %s\n",&_LC0,&_LC0,iVar9,3,uVar13,pcVar7);
    }
  }
  if ((param_3 < *(byte *)(iVar10 + 0x123e5) >> 4) && (3 < *(byte *)(iVar10 + 0x62))) {
    uVar13 = map_read8(param_5,uVar3 + 2 & 0xffff);
    if ((uVar13 & 8) == 0) {
      uVar13 = uVar13 & 0xf;
    }
    else {
      uVar13 = (uint)(char)((byte)uVar13 | 0xf0);
    }
    if (((((uVar13 + 8 & 0xff) < 0x10) &&
         (0xf < (byte)(*(char *)(param_2 + param_3 * 4 + 0x3b) + 8U))) &&
        (*(char *)(param_2 + param_3 * 4 + 0x3b) = (char)uVar13, param_4 != 0)) &&
       (3 < rtw_drv_log_level)) {
      if (3 < param_3) {
        iVar6 = 0x58;
      }
      if (param_4 < 3) {
        pcVar7 = (&_pg_txpwr_src_str)[param_4];
      }
      else {
        pcVar7 = "UNKNOWN";
      }
      printk("%s%sRTW: [%c] 5G OFDM-%dT diff:%d from %s\n",&_LC0,&_LC0,iVar6,4,uVar13,pcVar7);
    }
  }
LAB_00099af8:
  iVar6 = 1;
  do {
    if ((param_3 < *(byte *)(iVar10 + 0x123e5) >> 4) &&
       (iVar6 <= (int)(uint)*(byte *)(iVar10 + 0x62))) {
      uVar13 = map_read8(param_5,uVar3 + 2 + iVar6 & 0xffff);
      uVar4 = (uVar13 & 0xfff) >> 4;
      bVar1 = (byte)uVar4;
      if ((uVar13 & 0x80) == 0) {
        if ((uVar4 + 8 & 0xff) < 0x10) goto LAB_00099d06;
      }
      else {
        bVar1 = bVar1 | 0xf0;
LAB_00099d06:
        if (((0xf < (byte)(*(char *)(iVar11 + 0x68) + 8U)) &&
            (*(byte *)(iVar11 + 0x68) = bVar1, param_4 != 0)) && (3 < rtw_drv_log_level)) {
          if (param_4 < 3) {
            pcVar7 = (&_pg_txpwr_src_str)[param_4];
          }
          else {
            pcVar7 = "UNKNOWN";
          }
          printk("%s%sRTW: [%c] 5G BW80-%dS diff:%d from %s\n",&_LC0,&_LC0,iVar2,iVar6,
                 (int)(char)bVar1,pcVar7);
        }
      }
      if ((uVar13 & 8) == 0) {
        uVar13 = uVar13 & 0xf;
      }
      else {
        uVar13 = (uint)(char)((byte)uVar13 | 0xf0);
      }
      if (((((uVar13 + 8 & 0xff) < 0x10) && (0xf < (byte)(*(char *)(iVar11 + 0x78) + 8U))) &&
          (*(char *)(iVar11 + 0x78) = (char)uVar13, param_4 != 0)) && (3 < rtw_drv_log_level)) {
        if (param_4 < 3) {
          pcVar7 = (&_pg_txpwr_src_str)[param_4];
        }
        else {
          pcVar7 = "UNKNOWN";
        }
        printk("%s%sRTW: [%c] 5G BW160-%dS diff:%d from %s\n",&_LC0,&_LC0,iVar2,iVar6,uVar13,pcVar7)
        ;
      }
    }
    iVar6 = iVar6 + 1;
    iVar11 = iVar11 + 1;
    if (iVar6 == 5) {
      uVar3 = uVar3 + 7 & 0xffff;
      if (uVar3 != uVar12 + 0x18) {
        if (1 < rtw_drv_log_level) {
          printk("%s%sRTW: ERROR %s parse %d bytes != %d\n",&_LC0,&_LC0,
                 "hal_load_pg_txpwr_info_path_5g",uVar3 - uVar12,0x18);
        }
        warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/hal/hal_com_phycfg.c",0x3ee);
      }
      return uVar3;
    }
  } while( true );
}
