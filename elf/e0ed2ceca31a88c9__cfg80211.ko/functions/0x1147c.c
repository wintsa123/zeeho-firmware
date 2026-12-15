// 功能：实现 __cfg80211_leave：处理相关业务逻辑；调用 rtnl_is_locked、printk、dump_stack、__cfg80211_leave_ibss、__cfg80211_stop_sched_scan，使用字符串 "net/wireless/core.c"，按多分支选择处理路径，读写参数对象字段。
// 名称：__cfg80211_leave
// 地址：0x1147c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void __cfg80211_leave(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 + 0x10);
  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&_LC1,"net/wireless/core.c",0x3dd);
    dump_stack();
  }
  switch(*(undefined4 *)(param_2 + 4)) {
  case 1:
    __cfg80211_leave_ibss(param_1,iVar2,1);
    return;
  case 2:
  case 8:
    if ((*(int *)(param_1 + 0x94) != 0) && (*(int *)(*(int *)(param_1 + 0x94) + 0x44) == iVar2)) {
      __cfg80211_stop_sched_scan(param_1,0);
    }
    kfree(*(undefined4 *)(param_2 + 0x214));
    *(undefined4 *)(param_2 + 0x214) = 0;
    *(undefined4 *)(param_2 + 0x218) = 0;
    *(undefined4 *)(param_2 + 0x150) = 5;
    cfg80211_disconnect(param_1,iVar2,3,1);
    break;
  case 3:
  case 9:
    __cfg80211_stop_ap(param_1,iVar2,1);
    return;
  case 7:
    __cfg80211_leave_mesh(param_1,iVar2);
    return;
  case 0xb:
    __cfg80211_leave_ocb(param_1,iVar2);
    return;
  }
  return;
}
