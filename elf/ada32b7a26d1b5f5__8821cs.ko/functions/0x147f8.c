// 功能：实现 rtw_drvextra_cmd_hdl：处理相关业务逻辑；调用 rtw_sta_media_status_rpt_cmd_hdl、rtw_dynamic_chk_wk_hdl、rtw_ps_processor、lps_ctrl_wk_hdl、p2p_ps_wk_hdl，使用字符串 "bmc sleepq and HIQ empty"，按多分支选择处理路径，包含循环遍历。
// 名称：rtw_drvextra_cmd_hdl
// 地址：0x147f8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1 rtw_drvextra_cmd_hdl(int param_1,undefined4 *param_2)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  char local_21;

  if (param_2 == (undefined4 *)0x0) {
    return 4;
  }
  switch(*param_2) {
  case 1:
    rtw_sta_media_status_rpt_cmd_hdl(param_1,param_2[3]);
    uVar2 = 0;
    break;
  case 2:
    rtw_dynamic_chk_wk_hdl();
    uVar2 = 0;
    break;
  default:
    uVar2 = 0;
    break;
  case 5:
    rtw_ps_processor();
    uVar2 = 0;
    break;
  case 6:
    lps_ctrl_wk_hdl(param_1,*(undefined1 *)(param_2 + 1),param_2[3]);
    uVar2 = 0;
    break;
  case 8:
    p2p_ps_wk_hdl(param_1,*(undefined1 *)(param_2 + 1));
    uVar2 = 0;
    break;
  case 9:
    uVar2 = p2p_protocol_wk_hdl(param_1,param_2[1],param_2[3]);
    break;
  case 10:
    uVar3 = _rtw_get_current_time();
    local_21 = '\0';
    iVar4 = rtw_get_bcmc_stainfo(param_1);
    if (iVar4 == 0) {
      uVar2 = 0;
    }
    else {
      rtw_hal_get_hwreg(param_1,0x3e,&local_21);
      while (local_21 == '\0') {
        uVar6 = _rtw_get_passing_time_ms(uVar3);
        uVar7 = rtw_get_wait_hiq_empty_ms();
        if (uVar7 <= uVar6) break;
        rtw_msleep_os(100);
        rtw_hal_get_hwreg(param_1,0x3e,&local_21);
      }
      if (*(int *)(iVar4 + 0x1f0) == 0) {
        if (local_21 == '\x01') {
          iVar4 = rtw_tim_map_is_set(param_1,*(undefined4 *)(param_1 + 0x1518),0);
          rtw_tim_map_clear(param_1,*(undefined4 *)(param_1 + 0x1518),0);
          rtw_tim_map_clear(param_1,*(undefined4 *)(param_1 + 0x1514),0);
          if (iVar4 != 0) {
            _update_beacon(param_1,5,0,1,0,"bmc sleepq and HIQ empty");
          }
        }
        else {
          rtw_chk_hi_queue_cmd(param_1);
        }
      }
      uVar2 = 0;
    }
    break;
  case 0xb:
    if (param_2[1] == 1) {
      rtw_hal_c2h_pkt_hdl(param_1,param_2[3],*(undefined2 *)(param_2 + 2));
      uVar2 = 0;
    }
    else {
      if (1 < rtw_drv_log_level) {
        printk("%s%sRTW: ERROR unknown C2H type:%d\n",&_LC0,&_LC0);
      }
      warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_cmd.c",0x15c5);
      uVar2 = 0;
    }
    break;
  case 0xd:
    rtw_reset_securitypriv();
    uVar2 = 0;
    break;
  case 0xe:
    rtw_free_assoc_resources(param_1,*(undefined1 *)(param_2 + 1));
    uVar2 = 0;
    break;
  case 0xf:
    rtw_dm_in_lps_hdl();
    uVar2 = 0;
    break;
  case 0x10:
    rtw_dm_ra_mask_hdl(param_1,param_2[3]);
    uVar2 = 0;
    break;
  case 0x12:
    rtw_lps_change_dtim_hdl(param_1,*(undefined1 *)(param_2 + 1));
    uVar2 = 0;
    break;
  case 0x13:
    pcVar5 = (char *)param_2[3];
    uVar7 = param_2[2];
    cVar1 = *pcVar5;
    uVar6 = (uint)(byte)pcVar5[1];
    if ((int)((uVar7 & 0xffff) - 2) < (int)uVar6) {
      warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_cmd.c",0x11c3);
      uVar6 = uVar7 - 2 & 0xff;
    }
    if (cVar1 == '#') {
      pcVar5[1] = '\0';
    }
    else if (cVar1 == '\'') {
      pcVar5[1] = '\x02';
    }
    rtw_btcoex_BtInfoNotify(param_1,uVar6 + 1 & 0xff,pcVar5 + 1);
    uVar2 = 0;
    break;
  case 0x14:
    uVar6 = param_2[1];
    rtw_btcoex_set_reduced_wl_pwr_lvl(param_1,uVar6 & 0xff);
    rtw_btcoex_do_reduce_wl_pwr_lvl(param_1);
    if (rtw_drv_log_level < 4) {
      uVar2 = 0;
    }
    else {
      printk("%s%sRTW: %s(%s): BTC reduce WL TxPwr %d dB!\n",&_LC0,&_LC0,
             "rtw_btc_reduce_wl_txpwr_hdl",*(undefined4 *)(param_1 + 0x46a4),uVar6);
      uVar2 = 0;
    }
    break;
  case 0x15:
    rtw_dfs_rd_hdl();
    uVar2 = 0;
    break;
  case 0x16:
    rtw_dfs_rd_en_decision(param_1,1,0);
    uVar2 = 0;
    break;
  case 0x17:
    session_tracker_cmd_hdl(param_1,param_2[3]);
    uVar2 = 0;
    break;
  case 0x18:
    rtw_hal_set_hwreg(param_1,0x5a,0);
    uVar2 = 0;
    break;
  case 0x19:
    rtw_hal_periodic_tsf_update_chk();
    uVar2 = 0;
    break;
  case 0x1a:
    rtw_hal_fill_h2c_cmd
              (param_1,*(undefined1 *)param_2[3],param_2[2] + -1,(undefined1 *)param_2[3] + 1);
    uVar2 = 0;
    break;
  case 0x1b:
    uVar2 = FUN_0001002c(param_1,*(undefined1 *)(param_2 + 1));
    break;
  case 0x1d:
    uVar2 = rtw_roch_wk_hdl(param_1,param_2[1],param_2[3]);
    break;
  case 0x1e:
    uVar2 = rtw_mgnt_tx_handler(param_1,param_2[3]);
    break;
  case 0x21:
    rtw_ac_parm_cmd_hdl(param_1,param_2[3],param_2[1]);
    uVar2 = 0;
    break;
  case 0x22:
    stop_ap_hdl();
    uVar2 = 0;
  }
  if ((param_2[3] != 0) && (0 < (int)param_2[2])) {
    dbg_rtw_mfree(param_2[3],param_2[2],1,"rtw_drvextra_cmd_hdl",0x1630);
  }
  return uVar2;
}
