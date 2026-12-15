// 功能：实现 nl80211_stop_sched_scan：清理、释放相关资源或注销对象；调用 __cfg80211_stop_sched_scan，根据条件分支处理，读写参数对象字段。
// 名称：nl80211_stop_sched_scan
// 地址：0x21248
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4
nl80211_stop_sched_scan(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;

  piVar1 = *(int **)(param_2 + 0x18);
  if ((piVar1[0x59] << 0x14 < 0) && (*(int *)(*piVar1 + 0x11c) != 0)) {
    uVar2 = __cfg80211_stop_sched_scan(piVar1,0,param_3,*(int *)(*piVar1 + 0x11c),param_4);
    return uVar2;
  }
  return 0xffffffa1;
}
