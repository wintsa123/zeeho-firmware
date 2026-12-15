// 功能：实现 rtw_os_indicate_disconnect：清理、释放相关资源或注销对象；调用 netif_carrier_off、rtw_cfg80211_indicate_disconnect、rtw_indicate_wx_disassoc_event、rtw_reset_securitypriv_cmd，读写参数对象字段。
// 名称：rtw_os_indicate_disconnect
// 地址：0x78734
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_os_indicate_disconnect(int param_1,undefined4 param_2,undefined4 param_3)

{
  netif_carrier_off(*(undefined4 *)(param_1 + 0x463c));
  rtw_cfg80211_indicate_disconnect(param_1,param_2,param_3);
  rtw_indicate_wx_disassoc_event(param_1);
  rtw_reset_securitypriv_cmd(param_1);
  return;
}
