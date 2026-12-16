// 功能：实现 sreset_restore_network_station：处理相关业务逻辑；调用 rtw_setopmode_cmd、rtw_hal_set_hwreg、set_channel_bwmode、rtw_hal_rcr_set_chk_bssid、rtw_btcoex_connect_notify，读写参数对象字段。
// 名称：sreset_restore_network_station
// 地址：0x60808
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void sreset_restore_network_station(int param_1)

{
  undefined1 local_12;
  undefined1 local_11;

  local_11 = 0;
  rtw_setopmode_cmd(param_1,1);
  local_11 = 1;
  rtw_hal_set_hwreg(param_1,0x45,&local_11);
  set_channel_bwmode(param_1,*(undefined1 *)(param_1 + 0x710),*(undefined1 *)(param_1 + 0x712),
                     *(undefined1 *)(param_1 + 0x711));
  local_11 = 0;
  rtw_hal_set_hwreg(param_1,0x45,&local_11);
  rtw_hal_set_hwreg(param_1,3,param_1 + 0xb8a);
  local_12 = 0;
  rtw_hal_rcr_set_chk_bssid(param_1,6);
  rtw_hal_set_hwreg(param_1,0xd,&local_12);
  rtw_btcoex_connect_notify(param_1,local_12);
  Set_MSR(param_1,*(uint *)(param_1 + 0xa5c) & 3);
  mlmeext_joinbss_event_callback(param_1,1);
  rtw_hal_set_hwreg(param_1,0x34,0);
  sreset_restore_security_station(param_1);
  return;
}
