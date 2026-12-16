// 功能：实现 mlmeext_joinbss_event_callback：处理相关业务逻辑；调用 rtw_hal_set_hwreg、rtw_hal_rcr_set_chk_bssid、rtw_btcoex_connect_notify、update_bmc_sta、update_IOT_info，使用字符串 "%s%sRTW: =>%s - End to Connection without 4-w…"，根据条件分支处理，包含循环遍历。
// 名称：mlmeext_joinbss_event_callback
// 地址：0x3b1e0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void mlmeext_joinbss_event_callback(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined1 auStack_20 [7];
  undefined1 local_19 [5];

  if (*(char *)(param_1 + 0x560) == '\x01') {
    *(undefined1 *)(param_1 + 0x560) = 0;
  }
  if (param_2 < 0) {
    local_19[0] = 1;
    rtw_hal_set_hwreg(param_1,0xd,local_19);
    rtw_hal_set_hwreg(param_1,3,&null_addr);
    if ((*(uint *)(param_1 + 0xa5c) & 3) == 2) {
      rtw_hal_rcr_set_chk_bssid(param_1,8);
    }
    rtw_btcoex_connect_notify(param_1,local_19[0]);
    *(undefined1 *)(param_1 + 0xb0e) = 0;
  }
  else {
    if ((*(uint *)(param_1 + 0xa5c) & 3) == 1) {
      update_bmc_sta();
    }
    update_IOT_info(param_1);
    rtw_set_rts_bw(param_1);
    rtw_hal_set_hwreg(param_1,5,param_1 + 0xbf6);
    rtw_hal_set_hwreg(param_1,0x10,param_1 + 0xb0a);
    update_capinfo(param_1,*(undefined2 *)(param_1 + 0xb0c));
    WMMOnAssocRsp(param_1);
    HTOnAssocRsp(param_1);
    VHTOnAssocRsp(param_1);
    iVar1 = rtw_get_stainfo(param_1 + 0x13b8,param_1 + 0xb8a);
    if (iVar1 != 0) {
      *(undefined1 *)(iVar1 + 0x2c3) = *(undefined1 *)(param_1 + 0x713);
      set_sta_rate(param_1,iVar1);
      rtw_sta_media_status_rpt(param_1,iVar1,1);
      rtw_hal_macid_wakeup(param_1,*(undefined1 *)(iVar1 + 0x20));
      rtw_xmit_queue_clear(iVar1);
    }
    local_19[0] = 2;
    rtw_hal_set_hwreg(param_1,0xd,local_19);
    if ((*(uint *)(param_1 + 0xa5c) & 3) == 2) {
      rtw_hal_rcr_set_chk_bssid(param_1,7);
      correct_TSF(param_1,7);
    }
    if (*(char *)(param_1 + 0x47db) == '\0') {
      rtw_lps_ctrl_wk_cmd(param_1,2,1);
    }
    rtw_btcoex_connect_notify(param_1,local_19[0]);
  }
  rtw_phydm_update_ap_vendor_ie(param_1);
  rtw_join_done_chk_ch(param_1,param_2);
  if ((*(int *)(param_1 + 0x1754) == 0) && (*(int *)(param_1 + 0x24) != 0)) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(int *)(((uint)auStack_20 & 0xffffe000) + 4) =
         *(int *)(((uint)auStack_20 & 0xffffe000) + 4) + 0x200;
    piVar3 = *(int **)(param_1 + 0x121c);
    while (iVar1 = rtw_end_of_queue_search(param_1 + 0x121c,piVar3), iVar1 == 0) {
      piVar4 = (int *)*piVar3;
      piVar2 = (int *)piVar3[1];
      piVar4[1] = (int)piVar2;
      *piVar2 = (int)piVar4;
      *piVar3 = (int)piVar3;
      piVar3[1] = (int)piVar3;
      rtw_xmit_posthandle(param_1,piVar3,piVar3[0x33]);
      piVar3 = piVar4;
    }
    __local_bh_enable_ip(0x3b38a,0x200);
  }
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: =>%s - End to Connection without 4-way\n",&_LC1,&_LC1,
           "mlmeext_joinbss_event_callback");
  }
  return;
}
