// 功能：启动 create_ibss。
// 名称：start_create_ibss
// 地址：0x3699c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void start_create_ibss(int param_1)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11 [5];

  local_13 = 0;
  *(char *)(param_1 + 0x710) = (char)*(undefined4 *)(param_1 + 0xbee);
  uVar1 = get_beacon_interval(param_1 + 0xb86);
  *(undefined2 *)(param_1 + 0xb0a) = uVar1;
  update_wireless_mode(param_1);
  uVar2 = rtw_get_capability(param_1 + 0xb86);
  update_capinfo(param_1,uVar2);
  if ((uVar2 & 2) == 0) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: start_create_ibss, invalid cap:%x\n",&_LC1,&_LC1,uVar2);
    }
  }
  else {
    local_11[0] = 0xcf;
    rtw_hal_set_hwreg(param_1,0x14,local_11);
    local_13 = 1;
    rtw_hal_set_hwreg(param_1,0x45,&local_13);
    set_channel_bwmode(param_1,*(undefined1 *)(param_1 + 0x710),0);
    local_13 = 0;
    rtw_hal_set_hwreg(param_1,0x45,&local_13);
    beacon_timing_control(param_1);
    *(undefined4 *)(param_1 + 0xa5c) = 1;
    Set_MSR(param_1,1);
    iVar3 = send_beacon(param_1);
    if (iVar3 == 0) {
      report_join_res(param_1,0xffffffff,1);
      *(undefined4 *)(param_1 + 0xa5c) = 0;
    }
    else {
      rtw_hal_set_hwreg(param_1,3,param_1 + 0x2aff);
      rtw_hal_rcr_set_chk_bssid(param_1,0xd);
      local_12 = 0;
      rtw_hal_set_hwreg(param_1,0xd,&local_12);
      rtw_btcoex_connect_notify(param_1,local_12);
      report_join_res(param_1,1,0);
      *(uint *)(param_1 + 0xa5c) = *(uint *)(param_1 + 0xa5c) | 0x4000;
      rtw_indicate_connect(param_1);
    }
    update_bmc_sta(param_1);
  }
  return;
}
