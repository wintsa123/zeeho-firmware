// 功能：实现 cfg80211_sched_scan_results：解析输入并执行相应处理流程；调用 func_0x00015ecc、queue_work_on，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_sched_scan_results
// 地址：0x15ed0
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_sched_scan_results
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    func_0x00015ecc();
    return;
  }
  if (*(int *)(param_1 + -0xac) == 0) {
    return;
  }
  queue_work_on(1,cfg80211_wq,param_1 + -0x94,&cfg80211_wq,param_4);
  return;
}
