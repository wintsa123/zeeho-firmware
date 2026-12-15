// 功能：实现 rtw_cfg80211_rx_probe_request：处理相关业务逻辑；调用 rtw_get_oper_ch、rtw_ch2freq、cfg80211_rx_mgmt，根据条件分支处理，读写参数对象字段。
// 名称：rtw_cfg80211_rx_probe_request
// 地址：0x811da
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_cfg80211_rx_probe_request(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  uVar3 = *(undefined4 *)(param_1 + 0x46dc);
  if (param_2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(undefined4 *)(param_2 + 0xb0);
  }
  uVar4 = *(undefined4 *)(param_2 + 0xa8);
  uVar1 = rtw_get_oper_ch();
  if (*(byte *)(param_2 + 0x55) != 0) {
    uVar1 = (uint)*(byte *)(param_2 + 0x55);
  }
  uVar2 = rtw_ch2freq(uVar1);
  cfg80211_rx_mgmt(uVar3,uVar2,0,uVar5,uVar4,0);
  return;
}
