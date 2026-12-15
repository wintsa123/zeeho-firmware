// 功能：实现 __cfg80211_sched_scan_results：解析输入并执行相应处理流程；调用 rtnl_lock、FUN_00015e7c、__local_bh_enable_ip、nl80211_send_sched_scan_results、rtnl_unlock，根据条件分支处理，读写参数对象字段。
// 名称：__cfg80211_sched_scan_results
// 地址：0x16e9c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void __cfg80211_sched_scan_results
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_10;

  uStack_10 = param_4;
  rtnl_lock();
  iVar1 = *(int *)(param_1 + -0x18);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x18) << 0x1e < 0) {
      *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) =
           *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) + 0x200;
      FUN_00015e7c(param_1 + -0xac,*(undefined4 *)(iVar1 + 0x48));
      __local_bh_enable_ip(0x16ec0,0x200);
      *(undefined4 *)(iVar1 + 0x48) = jiffies;
    }
    nl80211_send_sched_scan_results(param_1 + -0xac,*(undefined4 *)(iVar1 + 0x44));
  }
  rtnl_unlock();
  return;
}
