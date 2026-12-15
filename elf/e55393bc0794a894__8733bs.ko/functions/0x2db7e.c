// 功能：实现 rtw_choose_shortest_waiting_ch：处理相关业务逻辑；调用 warn_slowpath_null、printk、hal_is_bw_support、rtw_get_offset_by_chbw、rtw_chset_is_chbw_valid，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw_mlme_e…"，并访问全局量 LAB_0002dcfc，根据条件分支处理。
// 名称：rtw_choose_shortest_waiting_ch
// 地址：0x2db7e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
rtw_choose_shortest_waiting_ch
          (int param_1,uint param_2,uint param_3,undefined1 *param_4,byte *param_5,
          undefined1 *param_6,byte param_7,byte param_8,byte param_9,char param_10,char param_11)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  undefined1 *puVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  byte bVar14;
  int iVar15;
  uint local_54;
  undefined4 local_4c;
  uint local_48;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 local_29 [5];

  uVar6 = (uint)param_7;
  uVar7 = (uint)param_8;
  uVar8 = (uint)param_9;
  if (param_4 == (undefined1 *)0x0 || (param_5 == (byte *)0x0 || param_6 == (undefined1 *)0x0)) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_mlme_ext.c",0x475);
    local_4c = 0;
  }
  else {
    iVar13 = *(int *)(param_1 + -0x570);
    if (3 < rtw_drv_log_level) {
      puVar10 = &_LC78;
      if (param_10 == '\0') {
        puVar10 = &_LC1;
      }
      pcVar9 = " mesh_only";
      if (param_11 == '\0') {
        pcVar9 = "";
      }
      printk("%s%sRTW: %s: sel_ch:%u max_bw:%u e_flags:0x%02x d_flags:0x%02x cur_ch:%u within_sb:%d%s%s\n"
             ,&_LC1,&_LC1,"rtw_choose_shortest_waiting_ch",param_2,param_3,uVar6,uVar7,uVar8,
             *(undefined1 *)(param_1 + 0x456),puVar10,pcVar9);
    }
    bVar14 = 0;
    local_48 = 0;
    uVar2 = 0;
    bVar1 = 0;
    local_54 = 0;
    param_7 = param_7 | param_8;
    do {
      iVar5 = hal_is_bw_support(*(undefined4 *)(param_1 + -0x570),bVar14);
      if ((iVar5 != 0) && (*(char *)(param_1 + 0x18) != '\0')) {
        iVar12 = 0;
        iVar5 = param_1;
        do {
          local_34 = 0;
          local_30 = 0;
          uVar11 = (uint)*(byte *)(iVar5 + 0x1d);
          if (param_2 == 0) {
            if (*(char *)(param_1 + 0x456) == '\0') goto LAB_0002dcfc;
            if ((uVar8 - 1 & 0xff) < 0xe) {
              if ((uVar11 - 1 & 0xff) < 0xe) goto LAB_0002dcfc;
            }
            else if (((uVar8 - 0x24 & 0xff) < 0x8e) && ((uVar11 - 0x24 & 0xff) < 0x8e))
            goto LAB_0002dcfc;
          }
          else {
            if (param_2 != uVar11) goto LAB_0002dcde;
LAB_0002dcfc:
            if (uVar11 < 0xf) {
              if ((bVar14 <= (*(byte *)(iVar13 + 0x2e65) & 0xf)) &&
                 ((param_11 == '\0' || 4 < (uVar11 - 5 & 0xff) || (bVar14 == 0))))
              goto LAB_0002dd10;
            }
            else if (bVar14 <= *(byte *)(iVar13 + 0x2e65) >> 4) {
LAB_0002dd10:
              iVar3 = rtw_get_offset_by_chbw(uVar11,bVar14,local_29);
              if (iVar3 != 0) {
                iVar15 = param_1 + 0x1c;
                iVar3 = rtw_chset_is_chbw_valid(iVar15,uVar11,bVar14,local_29[0],0,0);
                if ((((iVar3 != 0) &&
                     (((param_7 & 2) == 0 ||
                      ((uVar4 = rtw_chset_is_dfs_chbw(iVar15,uVar11,bVar14,local_29[0]),
                       ((uVar6 ^ 2) & 3) >> 1 != 0 || (uVar4 & 0xff) != 0 &&
                       ((uVar4 & (uVar7 & 3) >> 1) == 0)))))) &&
                    (((param_7 & 4) == 0 ||
                     ((uVar4 = rtw_is_long_cac_ch(uVar11,bVar14,local_29[0],
                                                  *(undefined1 *)(param_1 + 0x468)),
                      ((uVar6 ^ 4) & 7) >> 2 != 0 || (uVar4 & 0xff) != 0 &&
                      ((uVar4 & (uVar7 & 7) >> 2) == 0)))))) &&
                   (((param_7 & 8) == 0 ||
                    ((uVar4 = rtw_chset_is_chbw_non_ocp(iVar15,uVar11,bVar14,local_29[0]),
                     ((uVar6 ^ 8) & 0xf) >> 3 != 0 || (uVar4 & 0xff) != 0 &&
                     ((uVar4 & (uVar7 & 0xf) >> 3) == 0)))))) {
                  uVar4 = rtw_get_ch_waiting_ms
                                    (param_1,uVar11,bVar14,local_29[0],&local_34,&local_30);
                  if ((local_54 == 0 || uVar4 < local_48) || (bVar1 < bVar14 && uVar4 == local_48))
                  {
LAB_0002de58:
                    local_54 = uVar11;
                    local_48 = uVar4;
                    bVar1 = bVar14;
                    uVar2 = local_29[0];
                  }
                  else if (bVar14 == bVar1 && uVar4 == local_48) {
                    if (uVar8 == uVar11 && uVar8 != local_54) goto LAB_0002de58;
                    if ((uVar8 - 1 & 0xff) < 0xe) {
                      if ((0xd < (local_54 - 1 & 0xff)) && ((uVar11 - 1 & 0xff) < 0xe))
                      goto LAB_0002de58;
                    }
                    else if ((((uVar8 - 0x24 & 0xff) < 0x8e) && (0x8d < (local_54 - 0x24 & 0xff)))
                            && ((uVar11 - 0x24 & 0xff) < 0x8e)) goto LAB_0002de58;
                  }
                }
              }
            }
          }
LAB_0002dcde:
          iVar12 = iVar12 + 1;
          iVar5 = iVar5 + 0x10;
        } while (iVar12 < (int)(uint)*(byte *)(param_1 + 0x18));
      }
      bVar14 = bVar14 + 1;
    } while (bVar14 <= param_3);
    if (local_54 == 0) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s: not found\n",&_LC1,&_LC1,"rtw_choose_shortest_waiting_ch");
      }
      local_4c = 0;
      if (uVar7 == 0) {
        warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_mlme_ext.c",0x4e7);
      }
    }
    else {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s: select %u,%u,%u waiting_ms:%u\n",&_LC1,&_LC1,
               "rtw_choose_shortest_waiting_ch",local_54,bVar1,uVar2,local_48);
      }
      *param_4 = (char)local_54;
      *param_5 = bVar1;
      *param_6 = uVar2;
      local_4c = 1;
    }
  }
  return local_4c;
}
