// 功能：实现 cfg80211_sched_scan_stopped_rtnl：解析输入并执行相应处理流程；调用 func_0x00015ecc、rtnl_is_locked、printk、dump_stack、__cfg80211_stop_sched_scan，使用字符串 "net/wireless/scan.c"，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_sched_scan_stopped_rtnl
// 地址：0x16f60
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_sched_scan_stopped_rtnl(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    func_0x00015ecc();
    return;
  }
  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&_LC10,"net/wireless/scan.c",0x159);
    dump_stack();
  }
  __cfg80211_stop_sched_scan(param_1 + -0x140,1);
  return;
}
