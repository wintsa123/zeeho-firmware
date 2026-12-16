// 功能：实现 cfg80211_sched_scan_stopped：解析输入并执行相应处理流程；调用 rtnl_lock、cfg80211_sched_scan_stopped_rtnl、rtnl_unlock。
// 名称：cfg80211_sched_scan_stopped
// 地址：0x16f9c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_sched_scan_stopped(undefined4 param_1)

{
  rtnl_lock();
  cfg80211_sched_scan_stopped_rtnl(param_1);
  rtnl_unlock();
  return;
}
