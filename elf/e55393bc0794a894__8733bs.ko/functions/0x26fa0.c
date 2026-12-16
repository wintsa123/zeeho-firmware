// 功能：实现 rtw_free_network_nolock：清理、释放相关资源或注销对象；调用 _rtw_free_network_nolock、rtw_cfg80211_unlink_bss，读写参数对象字段。
// 名称：rtw_free_network_nolock
// 地址：0x26fa0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_free_network_nolock(int param_1,undefined4 param_2)

{
  _rtw_free_network_nolock(param_1 + 0x18);
  rtw_cfg80211_unlink_bss(param_1,param_2);
  return;
}
