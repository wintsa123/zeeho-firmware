// 功能：实现 hal_mpt_SetChannel：设置、写入或发送数据；调用 hal_mpt_SwitchRfSetting、rtw_hal_set_chnl_bw、hal_mpt_CCKTxPowerAdjust、rtw_btcoex_wifionly_scan_notify，根据条件分支处理，读写参数对象字段。
// 名称：hal_mpt_SetChannel
// 地址：0xad220
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void hal_mpt_SetChannel(int param_1)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x4558);
  uVar1 = *(undefined1 *)(param_1 + 0x31cd);
  cVar2 = *(char *)(param_1 + 0x31ce);
  hal_mpt_SwitchRfSetting();
  *(undefined1 *)(iVar3 + 0x59) = 1;
  *(undefined1 *)(iVar3 + 0x5a) = 1;
  if (cVar2 == '\x02') {
    rtw_hal_set_chnl_bw(param_1,uVar1,2,1,2);
  }
  else if (cVar2 == '\x01') {
    rtw_hal_set_chnl_bw(param_1,uVar1,1,2,0);
  }
  else {
    rtw_hal_set_chnl_bw(param_1,uVar1,cVar2,*(undefined1 *)(param_1 + 0x31cf),0);
  }
  hal_mpt_CCKTxPowerAdjust(param_1,*(undefined1 *)(iVar3 + 0x10436));
  rtw_btcoex_wifionly_scan_notify(param_1);
  return;
}
