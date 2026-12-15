// 功能：实现 rtw_os_indicate_scan_done：解析输入并执行相应处理流程；调用 rtw_cfg80211_indicate_scan_done、indicate_wx_scan_complete_event。
// 名称：rtw_os_indicate_scan_done
// 地址：0x785e6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_os_indicate_scan_done(undefined4 param_1)

{
  rtw_cfg80211_indicate_scan_done();
  indicate_wx_scan_complete_event(param_1);
  return;
}
