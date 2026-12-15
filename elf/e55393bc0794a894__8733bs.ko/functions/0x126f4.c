// 功能：实现 rtw_dfs_rd_en_decision：处理相关业务逻辑；调用 rtw_mi_status_by_ifbmp、rtw_mi_get_ch_setting_union_by_ifbmp、rtw_chset_is_dfs_chbw、printk、s，使用字符串 "%s%sRTW: %s(%s) needed:%d, mlme_act:%u, excl_…"，并访问全局量 LAB_00012732，按多分支选择处理路径。
// 名称：rtw_dfs_rd_en_decision
// 地址：0x126f4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_dfs_rd_en_decision(int param_1,uint param_2,uint param_3)

{
  byte bVar1;
  undefined4 uVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  byte bVar10;
  int iVar11;
  byte bVar12;
  byte *pbVar13;
  int iVar14;
  int iVar15;
  undefined1 local_34;
  byte local_33;
  byte local_32;
  byte local_31;
  undefined1 uStack_30;
  char local_2f;
  char local_2e;
  byte local_2d;

  iVar8 = *(int *)(param_1 + 0x14);
  iVar14 = iVar8 + 0x668;
  if ((param_2 & 0xef) == 1) {
    rtw_mi_status_by_ifbmp(iVar8,~param_3 & 0xff,&uStack_30);
    pbVar3 = &local_33;
    rtw_mi_get_ch_setting_union_by_ifbmp(iVar8,~param_3 & 0xff,&local_31,&local_32,pbVar3);
LAB_00012732:
    if (local_2e == '\0') {
      if (local_2f == '\0') {
        iVar11 = 0;
        iVar15 = 0;
        if (local_2d != 0) {
          iVar11 = rtw_chset_is_dfs_chbw(iVar8 + 0x684,local_31,local_32,local_33);
          iVar15 = 0;
        }
      }
      else {
        iVar15 = rtw_chset_is_dfs_chbw(iVar8 + 0x684,local_31,local_32,local_33);
        iVar11 = 0;
      }
    }
    else {
      iVar11 = 0;
      iVar15 = 0;
    }
LAB_00012906:
    if (rtw_drv_log_level < 4) {
LAB_00012914:
      if (iVar11 == 0) goto LAB_00012802;
      pbVar13 = (byte *)(uint)local_31;
      uVar9 = *(undefined4 *)(iVar8 + 0xf8);
      bVar12 = local_32;
      bVar10 = local_33;
    }
    else {
      pbVar3 = *(byte **)(param_1 + 0x463c);
      printk("%s%sRTW: %s(%s) needed:%d, mlme_act:%u, excl_ifbmp:0x%02x\n",&_LC0,&_LC0,
             "rtw_dfs_rd_en_decision",pbVar3,iVar11,param_2,param_3);
      if (rtw_drv_log_level < 4) goto LAB_00012914;
      uVar4 = (uint)local_33;
      uVar5 = (uint)local_32;
      uVar6 = (uint)local_31;
      uVar2 = 0;
      uVar7 = (uint)local_2d;
      pbVar3 = *(byte **)(param_1 + 0x463c);
      printk("%s%sRTW: %s(%s) ld_sta_num:%u, lg_sta_num:%u, ap_num:%u, mesh_num:%u, %u,%u,%u\n",
             &_LC0,&_LC0,"rtw_dfs_rd_en_decision",pbVar3,local_2f,local_2e,uVar7,0,uVar6,uVar5,uVar4
            );
      bVar12 = local_32;
      bVar10 = local_33;
      if (iVar11 == 0) goto LAB_00012802;
      pbVar13 = (byte *)(uint)local_31;
      uVar9 = *(undefined4 *)(iVar8 + 0xf8);
      if (3 < rtw_drv_log_level) {
        pbVar3 = pbVar13;
        printk("%s%sRTW: %s on %u,%u,%u\n",&_LC0,&_LC0,"rtw_dfs_rd_enable",pbVar13,local_32,local_33
               ,uVar7,uVar2,uVar6,uVar5,uVar4);
      }
    }
    if (iVar15 == 0) {
      iVar15 = rtw_is_cac_reset_needed(iVar14,pbVar13,bVar12,bVar10);
      if (iVar15 != 0) {
        rtw_reset_cac(iVar14,pbVar13,bVar12,bVar10);
      }
    }
    else {
      *(undefined4 *)(iVar8 + 0xb00) = 0;
      *(undefined4 *)(iVar8 + 0xafc) = 0;
    }
    *(undefined1 *)(iVar8 + 0xaf4) = 0;
    *(char *)(iVar8 + 0xaf7) = (char)pbVar13;
    *(byte *)(iVar8 + 0xaf8) = bVar12;
    *(byte *)(iVar8 + 0xaf9) = bVar10;
    *(undefined1 *)(iVar8 + 0xaf6) = 0;
    iVar15 = *(int *)(iVar8 + 0xb00);
    if (iVar15 != 0) {
      uVar2 = _rtw_get_current_time();
      iVar15 = _rtw_time_after(iVar15,uVar2);
      if (iVar15 != 0) {
        StopTxBeacon(uVar9);
      }
    }
    if (*(char *)(iVar8 + 0xaf5) == '\0') {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s set radar_detect_enabled\n",&_LC0,&_LC0,"rtw_dfs_rd_enable",pbVar3);
      }
      *(undefined1 *)(iVar8 + 0xaf5) = 1;
      LPS_Leave(uVar9,"RADAR_DETECT_EN");
      iVar15 = rtw_odm_radar_detect_polling_int_ms(iVar8);
      mod_timer(iVar8 + 0xad4,jiffies + (uint)(iVar15 * 100) / 1000,iVar15 * 0x6666666c);
      iVar14 = rtw_rfctl_overlap_radar_detect_ch(iVar14);
      if (iVar14 != 0) {
        iVar8 = *(int *)(iVar8 + 0xb00);
        if (iVar8 != 0) {
          uVar2 = _rtw_get_current_time();
          iVar8 = _rtw_time_after(iVar8,uVar2);
          if (iVar8 != 0) {
            local_34 = 0xff;
            rtw_hal_set_hwreg(uVar9,6,&local_34);
          }
        }
        rtw_odm_radar_detect_enable(uVar9);
      }
    }
  }
  else {
    uVar4 = ~(1 << (uint)*(byte *)(param_1 + 0x4774) | param_3) & 0xff;
    rtw_mi_status_by_ifbmp(iVar8,uVar4,&uStack_30);
    pbVar3 = &local_33;
    rtw_mi_get_ch_setting_union_by_ifbmp(iVar8,uVar4,&local_31,&local_32,pbVar3);
    bVar10 = local_31;
    switch(param_2) {
    case 6:
      local_2e = local_2e + '\x01';
      break;
    case 7:
      local_2f = local_2f + '\x01';
      break;
    case 8:
    case 0xc:
      break;
    default:
      warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_cmd.c",0x1147);
      break;
    case 0xb:
      local_2d = local_2d + 1;
    }
    if (bVar10 == 0) {
      local_31 = *(byte *)(param_1 + 0x6c8);
      local_32 = *(byte *)(param_1 + 0x6c9);
      local_33 = *(byte *)(param_1 + 0x6ca);
      goto LAB_00012732;
    }
    if ((*(uint *)(param_1 + 0x18) & 0x800000) != 0) goto LAB_00012732;
    pbVar3 = (byte *)(uint)local_32;
    iVar15 = rtw_is_chbw_grouped(*(undefined1 *)(param_1 + 0x6c8),*(undefined1 *)(param_1 + 0x6c9),
                                 *(undefined1 *)(param_1 + 0x6ca),local_31,pbVar3,local_33);
    if (iVar15 != 0) {
      pbVar3 = &local_32;
      rtw_sync_chbw(param_1 + 0x6c8,param_1 + 0x6c9,param_1 + 0x6ca,&local_31,pbVar3,&local_33);
      goto LAB_00012732;
    }
    iVar15 = 0;
    if (3 < rtw_drv_log_level) {
      pbVar3 = *(byte **)(param_1 + 0x463c);
      printk("%s%sRTW: %s(%s) can\'t sync %u,%u,%u with %u,%u,%u\n",&_LC0,&_LC0,
             "rtw_dfs_rd_en_decision",pbVar3,*(undefined1 *)(param_1 + 0x6c8),
             *(undefined1 *)(param_1 + 0x6c9),*(undefined1 *)(param_1 + 0x6ca),local_31,local_32,
             local_33);
      iVar11 = 0;
      goto LAB_00012906;
    }
LAB_00012802:
    bVar1 = local_31;
    bVar12 = local_32;
    bVar10 = local_33;
    uVar2 = *(undefined4 *)(iVar8 + 0xf8);
    *(char *)(iVar8 + 0xaf4) = (char)iVar15;
    if (*(char *)(iVar8 + 0xaf5) != '\0') {
      iVar14 = rtw_rfctl_overlap_radar_detect_ch(iVar14);
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s clear radar_detect_enabled\n",&_LC0,&_LC0,"rtw_dfs_rd_disable",pbVar3);
      }
      *(undefined1 *)(iVar8 + 0xaf5) = 0;
      *(undefined1 *)(iVar8 + 0xaf6) = 0;
      *(undefined1 *)(iVar8 + 0xaf7) = 0;
      *(undefined1 *)(iVar8 + 0xaf8) = 0;
      *(undefined1 *)(iVar8 + 0xaf9) = 0;
      *(undefined4 *)(iVar8 + 0xb00) = 0;
      *(undefined4 *)(iVar8 + 0xafc) = 0;
      del_timer(iVar8 + 0xad4);
      iVar11 = rtw_mi_check_fwstate(uVar2,0x880);
      if (iVar11 == 0) {
        ResumeTxBeacon(uVar2);
        rtw_mi_tx_beacon_hdl(uVar2);
      }
      if (iVar14 != 0) {
        local_34 = 0;
        rtw_hal_set_hwreg(uVar2,6,&local_34);
        rtw_odm_radar_detect_disable(uVar2);
      }
    }
    if (iVar15 == 0) {
      *(undefined1 *)(iVar8 + 0xaf7) = 0;
      *(undefined1 *)(iVar8 + 0xaf8) = 0;
      *(undefined1 *)(iVar8 + 0xaf9) = 0;
    }
    else {
      *(byte *)(iVar8 + 0xaf7) = bVar1;
      *(byte *)(iVar8 + 0xaf8) = bVar12;
      *(byte *)(iVar8 + 0xaf9) = bVar10;
    }
  }
  return;
}
