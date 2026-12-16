// 功能：实现 rtw_dfs_rd_hdl：处理相关业务逻辑；调用 rtw_get_center_ch、rtw_get_on_oper_ch_time、_rtw_get_passing_time_ms、_rtw_get_current_time、_rtw_time_after，使用字符串 "%s%sRTW: %s radar detected on test mode, trig…"，并访问全局量 LAB_00013436，根据条件分支处理。
// 名称：rtw_dfs_rd_hdl
// 地址：0x133fc
// 组件：8821cs.ko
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
  if (*(char *)(iVar3 + 0xaf9) == '\0') {
    return 0;
  }
  rtw_get_center_ch(*(undefined1 *)(iVar3 + 0xafb),*(undefined1 *)(iVar3 + 0xafc),
                    *(undefined1 *)(iVar3 + 0xafd));
  if (*(char *)(iVar3 + 0xf4) == *(char *)(iVar3 + 0xafb)) {
    rtw_get_on_oper_ch_time(param_1);
    iVar4 = _rtw_get_passing_time_ms();
    if (299 < iVar4) {
      iVar4 = *(int *)(iVar3 + 0xb04);
      if (iVar4 != 0) {
        uVar1 = _rtw_get_current_time();
        iVar4 = _rtw_time_after(iVar4,uVar1);
        if (iVar4 != 0) {
          iVar4 = *(int *)(iVar3 + 0xb04);
          if (iVar4 == 0) goto LAB_00013436;
          uVar1 = _rtw_get_current_time();
          iVar4 = _rtw_time_after(iVar4,uVar1);
          if (iVar4 != 0) {
            uVar1 = _rtw_get_current_time();
            iVar4 = _rtw_time_after(uVar1,*(undefined4 *)(iVar3 + 0xb00));
            if (iVar4 != 0) goto LAB_0001347c;
          }
          goto LAB_0001342c;
        }
      }
LAB_0001347c:
      cVar2 = *(char *)(iVar3 + 0xb0b);
      if (cVar2 == '\0') {
        iVar4 = rtw_odm_radar_detect(param_1);
        if (iVar4 != 1) goto LAB_0001342c;
        cVar2 = *(char *)(iVar3 + 0xb0b);
        if (cVar2 != '\0') goto LAB_00013484;
        if (*(char *)(iVar3 + 0xb0c) != '\0') {
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: %s radar detected on test mode, trigger no mlme flow\n",&_LC0,&_LC0,
                   "rtw_dfs_rd_hdl");
          }
          goto LAB_0001342c;
        }
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s radar detected\n",&_LC0,&_LC0,"rtw_dfs_rd_hdl");
        }
      }
      else {
LAB_00013484:
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s fake radar detected, cnt:%d\n",&_LC0,&_LC0,"rtw_dfs_rd_hdl",cVar2);
        }
        *(char *)(iVar3 + 0xb0b) = *(char *)(iVar3 + 0xb0b) + -1;
      }
      *(undefined1 *)(iVar3 + 0xafa) = 1;
      rtw_chset_update_non_ocp
                (iVar3 + 0x68c,*(undefined1 *)(iVar3 + 0xafb),*(undefined1 *)(iVar3 + 0xafc),
                 *(undefined1 *)(iVar3 + 0xafd));
      iVar4 = *(int *)(iVar3 + 0xb04);
      if (iVar4 != 0) {
        uVar1 = _rtw_get_current_time();
        iVar4 = _rtw_time_after(iVar4,uVar1);
        if (iVar4 != 0) {
          uVar1 = _rtw_get_current_time();
          _rtw_time_after(uVar1,*(undefined4 *)(iVar3 + 0xb00));
        }
      }
      rtw_dfs_ch_switch_hdl(iVar3);
      if (*(char *)(iVar3 + 0xaf9) == '\0') {
        return 0;
      }
      goto LAB_00013436;
    }
  }
LAB_0001342c:
  iVar4 = *(int *)(iVar3 + 0xb04);
  if (iVar4 == 0) goto LAB_00013436;
  uVar1 = _rtw_get_current_time();
  iVar4 = _rtw_time_after(iVar4,uVar1);
  if (iVar4 == 0) {
LAB_000135bc:
    iVar4 = *(int *)(iVar3 + 0xb04);
    if (iVar4 != 0) {
      uVar1 = _rtw_get_current_time();
      iVar4 = _rtw_time_after(iVar4,uVar1);
      if (iVar4 != 0) goto LAB_00013436;
    }
  }
  else {
    uVar1 = _rtw_get_current_time();
    iVar4 = _rtw_time_after(uVar1,*(undefined4 *)(iVar3 + 0xb00));
    if ((iVar4 == 0) || (*(char *)(iVar3 + 0xb08) == '\0')) goto LAB_000135bc;
  }
  local_15 = 0;
  rtw_hal_set_hwreg(param_1,6,&local_15);
  *(undefined4 *)(iVar3 + 0xb04) = 0;
  *(undefined4 *)(iVar3 + 0xb00) = 0;
  iVar4 = rtw_mi_check_fwstate(param_1,0x880);
  if (iVar4 == 0) {
    local_14 = 1;
    rtw_hal_set_hwreg(param_1,0x45,&local_14);
    iVar4 = rtw_mi_get_ch_setting_union(param_1,&local_13,&local_12,&local_11);
    if (iVar4 == 0) {
      warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_cmd.c",0x104f);
    }
    else {
      set_channel_bwmode(param_1,local_13,local_11,local_12);
    }
    local_14 = 0;
    rtw_hal_set_hwreg(param_1,0x45,&local_14);
    ResumeTxBeacon(param_1);
    rtw_mi_tx_beacon_hdl(param_1);
  }
LAB_00013436:
  iVar4 = rtw_odm_radar_detect_polling_int_ms(iVar3);
  mod_timer(iVar3 + 0xad8,jiffies + (uint)(iVar4 * 100) / 1000,iVar4 * 0x6666666c);
  return 0;
}
