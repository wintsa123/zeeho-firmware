// 功能：实现 __cfg80211_stop_sched_scan：清理、释放相关资源或注销对象；调用 rtnl_is_locked、printk、dump_stack、nl80211_send_sched_scan、call_rcu_sched，使用字符串 "net/wireless/scan.c"，根据条件分支处理，读写参数对象字段。
// 名称：__cfg80211_stop_sched_scan
// 地址：0x16ef8
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int __cfg80211_stop_sched_scan(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&_LC10,"net/wireless/scan.c",0x16f);
    dump_stack();
  }
  iVar1 = param_1[0x25];
  if (iVar1 == 0) {
    return -2;
  }
  uVar3 = *(undefined4 *)(iVar1 + 0x44);
  if ((param_2 != 0) || (iVar2 = (**(code **)(*param_1 + 0x11c))(param_1 + 0x50,uVar3), iVar2 == 0))
  {
    nl80211_send_sched_scan(param_1,uVar3,0x4e);
    param_1[0x25] = 0;
    call_rcu_sched(iVar1 + 0x4c,0x4c);
    iVar2 = 0;
  }
  return iVar2;
}
