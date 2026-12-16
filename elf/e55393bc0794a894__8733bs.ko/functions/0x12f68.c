// 功能：实现 rtw_dfs_rd_hdl：处理相关业务逻辑；调用 rtw_get_center_ch、rtw_get_on_oper_ch_time、_rtw_get_passing_time_ms、_rtw_get_current_time、_rtw_time_after，使用字符串 "%s%sRTW: %s radar detected on test mode, trig…"，并访问全局量 LAB_00012fa2，根据条件分支处理。
// 名称：rtw_dfs_rd_hdl
// 地址：0x12f68
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_dfs_rd_hdl(int param_1)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;

  iVar3 = *(int *)(param_1 + 0x14);
  if (*(char *)(iVar3 + 0xaf5) == '\0') {
    return 0;
  }
  rtw_get_center_ch(*(undefined1 *)(iVar3 + 0xaf7),*(undefined1 *)(iVar3 + 0xaf8),
                    *(undefined1 *)(iVar3 + 0xaf9));
  if (*(char *)(iVar3 + 0xe8) == *(char *)(iVar3 + 0xaf7)) {
    rtw_get_on_oper_ch_time(param_1);
    iVar4 = _rtw_get_passing_time_ms();
    if (299 < iVar4) {
      iVar4 = *(int *)(iVar3 + 0xb00);
      if (iVar4 != 0) {
        uVar1 = _rtw_get_current_time();
        iVar4 = _rtw_time_after(iVar4,uVar1);
        if (iVar4 != 0) {
          iVar4 = *(int *)(iVar3 + 0xb00);
          if (iVar4 == 0) goto LAB_00012fa2;
          uVar1 = _rtw_get_current_time();
          iVar4 = _rtw_time_after(iVar4,uVar1);
          if (iVar4 != 0) {
            uVar1 = _rtw_get_current_time();
            iVar4 = _rtw_time_after(uVar1,*(undefined4 *)(iVar3 + 0xafc));
            if (iVar4 != 0) goto LAB_00012fe8;
          }
          goto LAB_00012f98;
        }
      }
LAB_00012fe8:
      cVar2 = *(char *)(iVar3 + 0xb07);
      if (cVar2 == '\0') {
        iVar4 = rtw_odm_radar_detect(param_1);
        if (iVar4 != 1) goto LAB_00012f98;
        cVar2 = *(char *)(iVar3 + 0xb07);
        if (cVar2 != '\0') goto LAB_00012ff0;
        if (*(char *)(iVar3 + 0xb08) != '\0') {
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: %s radar detected on test mode, trigger no mlme flow\n",&_LC0,&_LC0,
                   "rtw_dfs_rd_hdl");
          }
          goto LAB_00012f98;
        }
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s radar detected\n",&_LC0,&_LC0,"rtw_dfs_rd_hdl");
        }
      }
      else {
LAB_00012ff0:
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s fake radar detected, cnt:%d\n",&_LC0,&_LC0,"rtw_dfs_rd_hdl",cVar2);
        }
        *(char *)(iVar3 + 0xb07) = *(char *)(iVar3 + 0xb07) + -1;
      }
      *(undefined1 *)(iVar3 + 0xaf6) = 1;
      rtw_chset_update_non_ocp
                (iVar3 + 0x684,*(undefined1 *)(iVar3 + 0xaf7),*(undefined1 *)(iVar3 + 0xaf8),
                 *(undefined1 *)(iVar3 + 0xaf9));
      iVar4 = *(int *)(iVar3 + 0xb00);
      if (iVar4 != 0) {
        uVar1 = _rtw_get_current_time();
        iVar4 = _rtw_time_after(iVar4,uVar1);
        if (iVar4 != 0) {
          uVar1 = _rtw_get_current_time();
          _rtw_time_after(uVar1,*(undefined4 *)(iVar3 + 0xafc));
        }
      }
      rtw_dfs_ch_switch_hdl(iVar3);
      if (*(char *)(iVar3 + 0xaf5) == '\0') {
        return 0;
      }
      goto LAB_00012fa2;
    }
  }
LAB_00012f98:
  iVar4 = *(int *)(iVar3 + 0xb00);
  if (iVar4 == 0) goto LAB_00012fa2;
  uVar1 = _rtw_get_current_time();
  iVar4 = _rtw_time_after(iVar4,uVar1);
  if (iVar4 == 0) {
LAB_00013128:
    iVar4 = *(int *)(iVar3 + 0xb00);
    if (iVar4 != 0) {
      uVar1 = _rtw_get_current_time();
      iVar4 = _rtw_time_after(iVar4,uVar1);
      if (iVar4 != 0) goto LAB_00012fa2;
    }
  }
  else {
    uVar1 = _rtw_get_current_time();
    iVar4 = _rtw_time_after(uVar1,*(undefined4 *)(iVar3 + 0xafc));
    if ((iVar4 == 0) || (*(char *)(iVar3 + 0xb04) == '\0')) goto LAB_00013128;
  }
  local_15 = 0;
  rtw_hal_set_hwreg(param_1,6,&local_15);
  *(undefined4 *)(iVar3 + 0xb00) = 0;
  *(undefined4 *)(iVar3 + 0xafc) = 0;
  iVar4 = rtw_mi_check_fwstate(param_1,0x880);
  if (iVar4 == 0) {
    local_14 = 1;
    rtw_hal_set_hwreg(param_1,0x46,&local_14);
    iVar4 = rtw_mi_get_ch_setting_union(param_1,&local_13,&local_12,&local_11);
    if (iVar4 == 0) {
      warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_cmd.c",0x1083);
    }
    else {
      set_channel_bwmode(param_1,local_13,local_11,local_12);
    }
    local_14 = 0;
    rtw_hal_set_hwreg(param_1,0x46,&local_14);
    ResumeTxBeacon(param_1);
    rtw_mi_tx_beacon_hdl(param_1);
  }
LAB_00012fa2:
  iVar4 = rtw_odm_radar_detect_polling_int_ms(iVar3);
  mod_timer(iVar3 + 0xad4,jiffies + (uint)(iVar4 * 100) / 1000,iVar4 * 0x6666666c);
  return 0;
}
