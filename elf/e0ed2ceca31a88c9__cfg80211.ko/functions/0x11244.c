// 功能：实现 cfg80211_rfkill_set_block：设置、写入或发送数据；调用 rtnl_lock、cfg80211_shutdown_all_interfaces、rtnl_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：cfg80211_rfkill_set_block
// 地址：0x11244
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 cfg80211_rfkill_set_block(int param_1,int param_2)

{
  if (param_2 == 0) {
    return 0;
  }
  rtnl_lock();
  cfg80211_shutdown_all_interfaces(param_1 + 0x140);
  rtnl_unlock();
  return 0;
}
