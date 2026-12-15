// 功能：实现 cfg80211_sched_scan_stop_wk：清理、释放相关资源或注销对象；调用 rtnl_lock、__cfg80211_stop_sched_scan、rtnl_unlock，读写参数对象字段。
// 名称：cfg80211_sched_scan_stop_wk
// 地址：0x10128
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_sched_scan_stop_wk(int param_1)

{
  rtnl_lock();
  __cfg80211_stop_sched_scan(param_1 + -0x130,0);
  rtnl_unlock();
  return;
}
