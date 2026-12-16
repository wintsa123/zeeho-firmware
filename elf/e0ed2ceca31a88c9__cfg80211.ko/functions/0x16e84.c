// 功能：实现 __cfg80211_scan_done：解析输入并执行相应处理流程；调用 rtnl_lock、___cfg80211_scan_done、rtnl_unlock，读写参数对象字段。
// 名称：__cfg80211_scan_done
// 地址：0x16e84
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void __cfg80211_scan_done(int param_1)

{
  rtnl_lock();
  ___cfg80211_scan_done(param_1 + -0x9c,1);
  rtnl_unlock();
  return;
}
