// 功能：实现 cfg80211_event_work：处理相关业务逻辑；调用 rtnl_lock、cfg80211_process_rdev_events、rtnl_unlock，读写参数对象字段。
// 名称：cfg80211_event_work
// 地址：0x10110
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_event_work(int param_1)

{
  rtnl_lock();
  cfg80211_process_rdev_events(param_1 + -0xd0);
  rtnl_unlock();
  return;
}
