// 功能：启动 bss_network。
// 名称：start_bss_network
// 地址：0x53958
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void start_bss_network(int param_1,int param_2)

{
  short sVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  undefined1 *puVar15;
  int iVar16;
  int *piVar17;
  uint uVar18;
  undefined1 local_59;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44 [4];
  undefined1 local_32;
  undefined1 local_31;
  char local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined2 local_2c;
  undefined1 local_29 [5];

  iVar11 = *(int *)(param_1 + 0x14);
  local_2d = 0;
  local_31 = 0;
  local_32 = 1;
  sVar1 = *(short *)(param_2 + 4);
  if (sVar1 == 0) {
    if ((*(uint *)(param_1 + 0x18) & 0x10) == 0) {
      if ((*(uint *)(param_1 + 0x18) & 0x200) == 0) {
        warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_ap.c",0x6a4);
        iVar16 = 0;
      }
      else {
        iVar16 = 0xf;
      }
    }
    else {
      iVar16 = 0xb;
    }
    _rtw_memcpy(param_1 + 0xb3e,param_1 + 0x105,*(undefined4 *)(param_1 + 0x105));
    local_2c = (undefined2)*(undefined4 *)(param_1 + 0x165);
    iVar3 = rtw_get_wps_ie(param_1 + 0x19d,*(int *)(param_1 + 0x18d) + -0xc,0);
    if (iVar3 == 0) {
      *(undefined1 *)(param_1 + 0xf3c) = 1;
    }
    if (*(int *)(param_1 + 0x564) != 0) {
      *(undefined1 *)(param_1 + 0xac9) = 1;
    }
    if (*(char *)(param_1 + 0x57c) != '\0') {
      *(undefined1 *)(param_1 + 0xac9) = 1;
      *(undefined1 *)(param_1 + 0xacc) = 1;
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s\n",&_LC2,&_LC2,"update_hw_ht_param");
      }
      local_54 = CONCAT31(local_54._1_3_,*(byte *)(param_1 + 0xb0a)) & 0xffffff03;
      local_44[0] = CONCAT31(local_44[0]._1_3_,(char)((*(byte *)(param_1 + 0xb0a) & 0x1f) >> 2));
      rtw_hal_set_hwreg(param_1,0x20,local_44);
      rtw_hal_set_hwreg(param_1,0x21,&local_54);
      uVar4 = (*(ushort *)(param_1 + 0xb08) & 0xf) >> 2;
      *(char *)(param_1 + 0xad2) = (char)uVar4;
      if ((uVar4 == 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s(): WLAN_HT_CAP_SM_PS_STATIC\n",&_LC2,&_LC2,"update_hw_ht_param");
      }
    }
    if (((*(int *)(param_1 + 0xb8) != 1) && ((*(uint *)(param_1 + 0x16fc) & 0xfffffffb) != 1)) &&
       ((*(uint *)(param_1 + 0x18) & 0x200) == 0)) {
      flush_all_cam_entry(param_1);
    }
    Set_MSR(param_1,3);
    rtw_hal_set_hwreg(param_1,3,param_1 + 0x109);
    if (*(int *)(param_1 + 0x16f8) == 2) {
      local_29[0] = 0xcc;
    }
    else {
      local_29[0] = 0xcf;
    }
    rtw_hal_set_hwreg(param_1,0x14,local_29);
    rtw_hal_set_hwreg(param_1,0x10,&local_2c);
    rtw_hal_rcr_set_chk_bssid(param_1,iVar16);
    iVar9 = -1;
    iVar3 = -1;
  }
  else {
    iVar3 = (int)*(char *)(param_2 + 6);
    iVar9 = (int)*(char *)(param_2 + 7);
    iVar16 = 0x11;
  }
  uVar4 = rtw_ap_chbw_decision
                    (param_1,*(undefined1 *)(param_2 + 1),*(undefined1 *)(param_2 + 2),(int)sVar1,
                     iVar3,iVar9,&local_2d,&local_2e,&local_2f,&local_32,&local_30);
  if (*(char *)(iVar11 + 0xfc) != '\0') {
    piVar17 = (int *)(iVar11 + 0xf8);
    uVar14 = 0;
    do {
      bVar2 = *(byte *)(param_2 + 1) >> (uVar14 & 0xff);
      uVar13 = bVar2 & 1;
      if (((bVar2 & 1) != 0) && (iVar3 = *piVar17, iVar3 != 0)) {
        _rtw_memcpy(iVar3 + 0x105,iVar3 + 0xb3e,*(undefined4 *)(iVar3 + 0xb3e));
        rtw_start_bss_hdl_after_chbw_decided(*piVar17);
        if (*(char *)(param_1 + 0x2e82) == '\x01') {
          iVar3 = *piVar17;
          local_59 = 0;
          if (*(char *)(iVar3 + 0x2e64) == '\0') {
            cVar8 = '\n';
          }
          else if ((*(byte *)(iVar3 + 0x6cb) & 0x5c) == 0) {
            cVar8 = '\n';
          }
          else {
            cVar8 = '\x10';
          }
          if (*(char *)(iVar3 + 0xac9) == '\0') {
            *(undefined1 *)(iVar3 + 0x5dc) = 0;
            uVar13 = (uint)(byte)(cVar8 + *(char *)(iVar3 + 0xac7) * '\x02');
            if ((*(byte *)(iVar3 + 0x6cb) & 6) == 0) {
              iVar9 = (*(byte *)(iVar3 + 0x6cb) & 1) + 4;
            }
            else {
              iVar9 = 4;
            }
            local_58 = uVar13 | iVar9 << 8 | 0xa000;
            rtw_hal_set_hwreg(iVar3,0x1c,&local_58);
            rtw_hal_set_hwreg(iVar3,0x1d,&local_58);
            rtw_hal_set_hwreg(iVar3,0x1b,&local_58);
            local_58 = uVar13 | 0x2f3200;
            rtw_hal_set_hwreg(iVar3,0x1a,&local_58);
          }
          else {
            *(undefined1 *)(iVar3 + 0x5dc) = 0;
            local_58 = (byte)(*(char *)(iVar3 + 0xac7) * '\a' + cVar8) | 0xa400;
            rtw_hal_set_hwreg(iVar3,0x1d,&local_58);
            local_48 = local_58;
            if (3 < rtw_drv_log_level) {
              printk("%s%sRTW: WMM(BK): %x\n",&_LC2);
            }
            local_58 = (int)cVar8 + (uint)*(byte *)(iVar3 + 0xac7) * 3 & 0xff | 0x6400;
            rtw_hal_set_hwreg(iVar3,0x1c,&local_58);
            local_4c = local_58;
            if (3 < rtw_drv_log_level) {
              printk("%s%sRTW: WMM(BE): %x\n",&_LC2);
            }
            local_58 = (byte)(*(char *)(iVar3 + 0xac7) + cVar8) | 0x5e4300;
            rtw_hal_set_hwreg(iVar3,0x1b,&local_58);
            local_50 = local_58;
            if (3 < rtw_drv_log_level) {
              printk("%s%sRTW: WMM(VI): %x\n",&_LC2);
            }
            local_58 = (byte)(cVar8 + *(char *)(iVar3 + 0xac7)) | 0x2f3200;
            rtw_hal_set_hwreg(iVar3,0x1a,&local_58);
            local_54 = local_58;
            if (3 < rtw_drv_log_level) {
              printk("%s%sRTW: WMM(VO): %x\n",&_LC2);
            }
            if (*(char *)(iVar3 + 0x2aa1) == '\x01') {
              rtw_hal_set_hwreg(iVar3,0x1e,&local_59);
            }
            else {
              *(undefined1 *)(iVar3 + 0x5dc) = local_59;
            }
            local_44[0] = 0;
            local_44[1] = 1;
            local_44[2] = 2;
            local_44[3] = 3;
            if (*(char *)(iVar3 + 0x2e82) == '\x01') {
              uVar6 = 0;
              uVar18 = uVar13;
              while( true ) {
                do {
                  uVar7 = local_44[uVar13 - 4];
                  uVar10 = local_44[uVar6 - 4];
                  if (((uVar7 & 0xffff) < (uVar10 & 0xffff)) ||
                     ((((uVar7 ^ uVar10) & 0xffff) == 0 && (uVar10 >> 0x10 < uVar7 >> 0x10)))) {
                    local_44[uVar6 - 4] = uVar7;
                    local_44[uVar13 - 4] = uVar10;
                    uVar7 = local_44[uVar6];
                    local_44[uVar6] = local_44[uVar13];
                    local_44[uVar13] = uVar7;
                  }
                  uVar13 = uVar13 + 1;
                } while (uVar13 < 4);
                uVar13 = uVar18 + 1;
                if (3 < uVar13) break;
                uVar6 = uVar18;
                uVar18 = uVar13;
              }
            }
            iVar9 = 0;
            puVar12 = local_44;
            puVar15 = (undefined1 *)(iVar3 + 0x10c5);
            do {
              uVar13 = *puVar12;
              *puVar15 = (char)uVar13;
              if (3 < rtw_drv_log_level) {
                printk("%s%sRTW: wmm_para_seq(%d): %d\n",&_LC2,&_LC2,iVar9,uVar13 & 0xff);
              }
              iVar9 = iVar9 + 1;
              puVar12 = puVar12 + 1;
              puVar15 = puVar15 + 1;
            } while (iVar9 != 4);
          }
        }
      }
      uVar14 = uVar14 + 1;
      piVar17 = piVar17 + 1;
    } while ((int)uVar14 < (int)(uint)*(byte *)(iVar11 + 0xfc));
  }
  rtw_dfs_rd_en_decision(param_1,iVar16,*(undefined1 *)(param_2 + 2));
  iVar3 = *(int *)(*(int *)(param_1 + 0x14) + 0xb00);
  if (iVar3 != 0) {
    uVar5 = _rtw_get_current_time();
    iVar3 = _rtw_time_after(iVar3,uVar5);
    if (iVar3 != 0) goto LAB_00053b46;
  }
  local_31 = 1;
  rtw_hal_set_hwreg(param_1,0x46,&local_31);
LAB_00053b46:
  if (local_30 != '\0') {
    set_channel_bwmode(param_1,local_2d,local_2f,local_2e);
  }
  local_31 = 0;
  rtw_hal_set_hwreg(param_1,0x46,&local_31);
  if (*(char *)(iVar11 + 0xfc) != '\0') {
    uVar14 = 0;
    do {
      if (((uVar4 >> (uVar14 & 0xff) & 1) != 0) &&
         (iVar3 = *(int *)(iVar11 + 0xf8 + uVar14 * 4), iVar3 != 0)) {
        rtw_cfg80211_ch_switch_notify
                  (iVar3,*(undefined1 *)(iVar3 + 0x6c8),*(undefined1 *)(iVar3 + 0x6c9),
                   *(undefined1 *)(iVar3 + 0x6ca),*(undefined1 *)(iVar3 + 0x57c),0);
      }
      uVar14 = uVar14 + 1;
    } while ((int)uVar14 < (int)(uint)*(byte *)(iVar11 + 0xfc));
  }
  rtw_rfctl_update_op_mode(*(int *)(param_1 + 0x14) + 0x668,*(undefined1 *)(param_2 + 1),1);
  if (*(char *)(iVar11 + 0xfc) != '\0') {
    piVar17 = (int *)(iVar11 + 0xf8);
    uVar4 = 0;
    do {
      if ((((*(byte *)(param_2 + 1) >> (uVar4 & 0xff) & 1) != 0) && (iVar3 = *piVar17, iVar3 != 0))
         && (*(char *)(iVar3 + 0xf3c) == '\x01')) {
        iVar9 = ATOMIC_READ(iVar3 + 0x604);
        if ((iVar9 == 1) || (iVar9 = ATOMIC_READ(iVar3 + 0x614), iVar9 == 1)) {
          *(ushort *)(iVar3 + 0x620) = *(ushort *)(iVar3 + 0x620) & 0xfffc | 1;
          _update_beacon(*piVar17,0x3d,0,0,0,"start_bss_network");
        }
        _update_beacon(*piVar17,5,0,0,0,"start_bss_network");
        if (*(char *)(iVar3 + 0x570) != '\0') {
          _update_beacon(*piVar17,0x23,0,0,0,"start_bss_network");
        }
      }
      uVar4 = uVar4 + 1;
      piVar17 = piVar17 + 1;
    } while ((int)uVar4 < (int)(uint)*(byte *)(iVar11 + 0xfc));
  }
  if ((iVar16 != 0x11) && (*(char *)(param_1 + 0xf3c) == '\x01')) {
    correct_TSF(param_1,iVar16);
  }
  rtw_scan_wait_completed(param_1);
  if ((((*(char *)(*(int *)(param_1 + 0x14) + 0xfc) != '\0') &&
       (iVar3 = *(int *)(*(int *)(param_1 + 0x14) + 0xf8), iVar3 != 0)) &&
      (iVar9 = rtw_is_adapter_up(iVar3), iVar9 != 0)) &&
     (((*(uint *)(iVar3 + 0x18) & 0x800) != 0 && (1 < rtw_drv_log_level)))) {
    printk("%s%sRTW: ERROR %s (%s) under survey\n",&_LC2,&_LC2,"start_bss_network",
           *(undefined4 *)(iVar3 + 0x463c));
  }
  if (*(char *)(iVar11 + 0xac6) == '\0') {
    ResumeTxBeacon(param_1);
  }
  if (*(char *)(iVar11 + 0xfc) != '\0') {
    uVar4 = 0;
    do {
      if ((((*(byte *)(param_2 + 1) >> (uVar4 & 0xff) & 1) != 0) &&
          (*(int *)(iVar11 + 0xf8 + uVar4 * 4) != 0)) &&
         ((iVar3 = send_beacon(), iVar3 == 0 && (3 < rtw_drv_log_level)))) {
        printk("%s%sRTW: %s issue_beacon, fail!\n",&_LC2,&_LC2,
               *(undefined4 *)(*(int *)(iVar11 + 0xf8 + uVar4 * 4) + 0x463c));
      }
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < (int)(uint)*(byte *)(iVar11 + 0xfc));
  }
  return;
}
