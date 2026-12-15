// 功能：实现 hal_load_pg_txpwr_info_path_2g：查询、读取或获取所需数据；调用 hal_chk_band_cap、map_read8、printk、warn_slowpath_null，使用字符串 "UNKNOWN"，并访问全局量 LAB_0009947c，根据条件分支处理。
// 名称：hal_load_pg_txpwr_info_path_2g
// 地址：0x99224
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint hal_load_pg_txpwr_info_path_2g
               (int param_1,int param_2,uint param_3,uint param_4,undefined4 param_5,ushort param_6)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;

  uVar9 = (uint)param_6;
  if (param_2 != 0) {
    iVar8 = *(int *)(param_1 + 0x44f0);
    iVar2 = hal_chk_band_cap(param_1,1);
    if (iVar2 != 0) {
      iVar2 = param_3 + 0x41;
      if (3 < param_3) {
        iVar2 = 0x58;
      }
      iVar10 = param_3 * 6 + param_2;
      iVar7 = 0;
      do {
        if (param_3 < (*(byte *)(iVar8 + 0x123e5) & 0xf)) {
          uVar3 = map_read8(param_5,uVar9 + iVar7 & 0xffff);
          if ((((uVar3 <= (byte)rtw_dm_ra_mask_wk_cmd[iVar8 + 7]) &&
               ((uint)(byte)rtw_dm_ra_mask_wk_cmd[iVar8 + 7] < (uint)*(byte *)(iVar10 + iVar7))) &&
              (*(char *)(iVar10 + iVar7) = (char)uVar3, param_4 != 0)) && (3 < rtw_drv_log_level)) {
            if (param_4 < 3) {
              pcVar5 = (&_pg_txpwr_src_str)[param_4];
            }
            else {
              pcVar5 = "UNKNOWN";
            }
            printk("%s%sRTW: [%c] 2G G%02d CCK-1T base:%u from %s\n",&_LC0,&_LC0,iVar2,iVar7,uVar3,
                   pcVar5);
          }
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 != 6);
      iVar7 = 1;
      do {
        if (param_3 < (*(byte *)(iVar8 + 0x123e5) & 0xf)) {
          uVar3 = map_read8(param_5,uVar9 + 5 + iVar7 & 0xffff);
          if (((uVar3 <= (byte)rtw_dm_ra_mask_wk_cmd[iVar8 + 7]) &&
              ((uint)(byte)rtw_dm_ra_mask_wk_cmd[iVar8 + 7] < (uint)*(byte *)(iVar10 + 0x17 + iVar7)
              )) && ((*(char *)(iVar10 + 0x17 + iVar7) = (char)uVar3, param_4 != 0 &&
                     (3 < rtw_drv_log_level)))) {
            if (param_4 < 3) {
              pcVar5 = (&_pg_txpwr_src_str)[param_4];
            }
            else {
              pcVar5 = "UNKNOWN";
            }
            printk("%s%sRTW: [%c] 2G G%02d BW40-1S base:%u from %s\n",&_LC0,&_LC0,iVar2,iVar7 + -1,
                   uVar3,pcVar5);
          }
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 != 6);
      uVar3 = uVar9 + 0xb & 0xffff;
      iVar10 = iVar10 + param_3 * -2;
      uVar11 = 1;
      do {
        if ((uVar11 & 0xff) == 1) {
          if (param_3 < (*(byte *)(iVar8 + 0x123e5) & 0xf)) {
            uVar4 = map_read8(param_5,uVar3);
            uVar6 = (uVar4 & 0xfff) >> 4;
            bVar1 = (byte)uVar6;
            if ((uVar4 & 0x80) == 0) {
              if ((uVar6 + 8 & 0xff) < 0x10) goto LAB_0009947c;
            }
            else {
              bVar1 = bVar1 | 0xf0;
LAB_0009947c:
              iVar7 = param_2 + param_3 * 4;
              if (((0xf < (byte)(*(char *)(iVar7 + 0x50) + 8U)) &&
                  (*(byte *)(iVar7 + 0x50) = bVar1, param_4 != 0)) && (3 < rtw_drv_log_level)) {
                if (param_4 < 3) {
                  pcVar5 = (&_pg_txpwr_src_str)[param_4];
                }
                else {
                  pcVar5 = "UNKNOWN";
                }
                printk("%s%sRTW: [%c] 2G BW20-%dS diff:%d from %s\n",&_LC0,&_LC0,iVar2,1,
                       (int)(char)bVar1,pcVar5);
              }
            }
            if ((uVar4 & 8) == 0) {
              uVar4 = uVar4 & 0xf;
            }
            else {
              uVar4 = (uint)(char)((byte)uVar4 | 0xf0);
            }
            if (((((uVar4 + 8 & 0xff) < 0x10) &&
                 (iVar7 = param_2 + param_3 * 4, 0xf < (byte)(*(char *)(iVar7 + 0x40) + 8U))) &&
                (*(char *)(iVar7 + 0x40) = (char)uVar4, param_4 != 0)) && (3 < rtw_drv_log_level)) {
              if (param_4 < 3) {
                pcVar5 = (&_pg_txpwr_src_str)[param_4];
              }
              else {
                pcVar5 = "UNKNOWN";
              }
              printk("%s%sRTW: [%c] 2G OFDM-%dT diff:%d from %s\n",&_LC0,&_LC0,iVar2,1,uVar4,pcVar5)
              ;
            }
          }
          uVar3 = uVar3 + 1 & 0xffff;
        }
        else {
          if ((param_3 < (*(byte *)(iVar8 + 0x123e5) & 0xf)) &&
             ((int)uVar11 <= (int)(uint)*(byte *)(iVar8 + 0x62))) {
            uVar4 = map_read8(param_5,uVar3);
            uVar6 = (uVar4 & 0xfff) >> 4;
            bVar1 = (byte)uVar6;
            if ((uVar4 & 0x80) == 0) {
              if ((uVar6 + 8 & 0xff) < 0x10) goto LAB_000994dc;
            }
            else {
              bVar1 = bVar1 | 0xf0;
LAB_000994dc:
              if (((0xf < (byte)(*(char *)(iVar10 + 0x60) + 8U)) &&
                  (*(byte *)(iVar10 + 0x60) = bVar1, param_4 != 0)) && (3 < rtw_drv_log_level)) {
                if (param_4 < 3) {
                  pcVar5 = (&_pg_txpwr_src_str)[param_4];
                }
                else {
                  pcVar5 = "UNKNOWN";
                }
                printk("%s%sRTW: [%c] 2G BW40-%dS diff:%d from %s\n",&_LC0,&_LC0,iVar2,uVar11,
                       (int)(char)bVar1,pcVar5);
              }
            }
            if ((uVar4 & 8) == 0) {
              uVar4 = uVar4 & 0xf;
            }
            else {
              uVar4 = (uint)(char)((byte)uVar4 | 0xf0);
            }
            if (((((uVar4 + 8 & 0xff) < 0x10) && (0xf < (byte)(*(char *)(iVar10 + 0x50) + 8U))) &&
                (*(char *)(iVar10 + 0x50) = (char)uVar4, param_4 != 0)) && (3 < rtw_drv_log_level))
            {
              if (param_4 < 3) {
                pcVar5 = (&_pg_txpwr_src_str)[param_4];
              }
              else {
                pcVar5 = "UNKNOWN";
              }
              printk("%s%sRTW: [%c] 2G BW20-%dS diff:%d from %s\n",&_LC0,&_LC0,iVar2,uVar11,uVar4,
                     pcVar5);
            }
            if ((param_3 < (*(byte *)(iVar8 + 0x123e5) & 0xf)) &&
               ((int)uVar11 <= (int)(uint)*(byte *)(iVar8 + 0x62))) {
              uVar4 = map_read8(param_5,uVar3 + 1 & 0xffff);
              uVar6 = (uVar4 & 0xfff) >> 4;
              bVar1 = (byte)uVar6;
              if ((uVar4 & 0x80) == 0) {
                if ((uVar6 + 8 & 0xff) < 0x10) goto LAB_00099572;
              }
              else {
                bVar1 = bVar1 | 0xf0;
LAB_00099572:
                if (((0xf < (byte)(*(char *)(iVar10 + 0x40) + 8U)) &&
                    (*(byte *)(iVar10 + 0x40) = bVar1, param_4 != 0)) && (3 < rtw_drv_log_level)) {
                  if (param_4 < 3) {
                    pcVar5 = (&_pg_txpwr_src_str)[param_4];
                  }
                  else {
                    pcVar5 = "UNKNOWN";
                  }
                  printk("%s%sRTW: [%c] 2G OFDM-%dT diff:%d from %s\n",&_LC0,&_LC0,iVar2,uVar11,
                         (int)(char)bVar1,pcVar5);
                }
              }
              if ((uVar4 & 8) == 0) {
                uVar4 = uVar4 & 0xf;
              }
              else {
                uVar4 = (uint)(char)((byte)uVar4 | 0xf0);
              }
              if (((((uVar4 + 8 & 0xff) < 0x10) && (0xf < (byte)(*(char *)(iVar10 + 0x30) + 8U))) &&
                  (*(char *)(iVar10 + 0x30) = (char)uVar4, param_4 != 0)) && (3 < rtw_drv_log_level)
                 ) {
                if (param_4 < 3) {
                  pcVar5 = (&_pg_txpwr_src_str)[param_4];
                }
                else {
                  pcVar5 = "UNKNOWN";
                }
                printk("%s%sRTW: [%c] 2G CCK-%dT diff:%d from %s\n",&_LC0,&_LC0,iVar2,uVar11,uVar4,
                       pcVar5);
              }
            }
          }
          uVar3 = uVar3 + 2 & 0xffff;
          if (3 < (uVar11 & 0xff)) {
            if (uVar3 == uVar9 + 0x12) {
              return uVar3;
            }
            if (1 < rtw_drv_log_level) {
              printk("%s%sRTW: ERROR %s parse %d bytes != %d\n",&_LC0,&_LC0,
                     "hal_load_pg_txpwr_info_path_2g",uVar3 - uVar9,0x12);
            }
            warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/hal/hal_com_phycfg.c",0x350);
            return uVar3;
          }
        }
        uVar11 = uVar11 + 1;
        iVar10 = iVar10 + 1;
      } while( true );
    }
  }
  return uVar9 + 0x12 & 0xffff;
}
