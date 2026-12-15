// 功能：启动 clnt_join。
// 名称：start_clnt_join
// 地址：0x36940
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void start_clnt_join(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 local_1d;
  undefined2 local_1c;
  undefined1 local_1a;
  undefined1 local_19 [5];

  local_1c = 0xe00;
  local_1a = 0xc6;
  update_wireless_mode();
  uVar1 = rtw_get_capability(param_1 + 0xb3e);
  update_capinfo(param_1,uVar1);
  uVar2 = get_my_bssid(param_1 + 0xb3e);
  iVar3 = _rtw_memcmp(uVar2,&local_1c,3);
  if (iVar3 != 0) {
    local_1d = 1;
    rtw_hal_set_hwreg(param_1,0x5a,&local_1d);
  }
  if ((uVar1 & 1) == 0) {
    if ((uVar1 & 2) != 0) {
      Set_MSR(param_1,1);
      local_19[0] = 0xcf;
      rtw_hal_set_hwreg(param_1,0x14,local_19);
      beacon_timing_control(param_1);
      *(undefined4 *)(param_1 + 0xa14) = 1;
      report_join_res(param_1,1,0);
    }
  }
  else {
    Set_MSR(param_1,2);
    if (*(int *)(param_1 + 0xa28) == 2) {
      local_19[0] = 0xcc;
    }
    else {
      local_19[0] = 0xcf;
    }
    rtw_hal_set_hwreg(param_1,0x14,local_19);
    iVar3 = decide_wait_for_beacon_timeout(*(undefined2 *)(param_1 + 0xac2));
    mod_timer(param_1 + 0xef4,jiffies + (uint)(iVar3 * 100) / 1000,iVar3 * 0x6666666c);
    mod_timer(param_1 + 0x4f0,jiffies + (iVar3 * 100 + 240000U) / 1000);
    rtw_sta_linking_test_set_start();
    *(undefined4 *)(param_1 + 0xa14) = 0x102;
  }
  return;
}
