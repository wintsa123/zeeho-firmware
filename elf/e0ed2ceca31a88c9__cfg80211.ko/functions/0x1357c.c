// 功能：实现 cfg80211_change_iface：处理相关业务逻辑；调用 rtnl_is_locked、printk、dump_stack、mutex_lock、mutex_unlock，使用字符串 "net/wireless/util.c"，按多分支选择处理路径，读写参数对象字段。
// 名称：cfg80211_change_iface
// 地址：0x1357c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int cfg80211_change_iface(int *param_1,int param_2,uint param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  bool bVar5;

  uVar3 = *(uint *)(*(int *)(param_2 + 0x1cc) + 4);
  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&_LC3,"net/wireless/util.c",0x3ea);
    dump_stack();
  }
  if ((((uVar3 == 4) || ((param_3 - 10 & 0xfffffffd) == 0)) ||
      (pcVar4 = *(code **)(*param_1 + 0x14), pcVar4 == (code *)0x0)) ||
     (-1 < ((int)(uint)*(ushort *)(param_1 + 0x58) >> (param_3 & 0xff)) << 0x1f)) {
    return -0x5f;
  }
  if (*(int *)(param_2 + 0x144) << 0x16 < 0) {
    bVar5 = 7 < param_3;
    if (param_3 != 8) {
      bVar5 = param_3 != 1;
    }
    if (!bVar5 || (param_3 == 8 || param_3 == 2)) {
      return -0x10;
    }
  }
  if (uVar3 != param_3) {
    *(undefined1 *)(*(int *)(param_2 + 0x1cc) + 0x2c) = 0;
    *(undefined1 *)(*(int *)(param_2 + 0x1cc) + 0x58) = 0;
    mutex_lock(*(int *)(param_2 + 0x1cc) + 0x20);
    if (*(code **)(*param_1 + 0x15c) != (code *)0x0) {
      (**(code **)(*param_1 + 0x15c))(param_1 + 0x50,param_2,0);
    }
    mutex_unlock(*(int *)(param_2 + 0x1cc) + 0x20);
    switch(uVar3) {
    case 1:
      cfg80211_leave_ibss(param_1,param_2,0);
      break;
    case 2:
    case 8:
      mutex_lock(*(int *)(param_2 + 0x1cc) + 0x20);
      cfg80211_disconnect(param_1,param_2,3,1);
      mutex_unlock(*(int *)(param_2 + 0x1cc) + 0x20);
      break;
    case 3:
      cfg80211_stop_ap(param_1,param_2,1);
    }
    cfg80211_process_rdev_events(param_1);
    cfg80211_mlme_purge_registrations(*(undefined4 *)(param_2 + 0x1cc));
    pcVar4 = *(code **)(*param_1 + 0x14);
  }
  iVar1 = (*pcVar4)(param_1 + 0x50,param_2,param_3,param_4,param_5);
  if (iVar1 != 0) {
    return iVar1;
  }
  if (*(uint *)(*(int *)(param_2 + 0x1cc) + 4) != param_3) {
    warn_slowpath_null("net/wireless/util.c",0x422);
  }
  if ((param_5 != (int *)0x0) && (*param_5 != -1)) {
    *(bool *)(*(int *)(param_2 + 0x1cc) + 0x2c) = *param_5 != 0;
  }
  uVar2 = *(uint *)(param_2 + 0x144) & 0xffffffbf;
  *(uint *)(param_2 + 0x144) = uVar2;
  switch(param_3) {
  case 2:
    if (*(char *)(*(int *)(param_2 + 0x1cc) + 0x2c) != '\0') break;
  case 1:
  case 8:
  case 0xb:
    *(uint *)(param_2 + 0x144) = uVar2 | 0x40;
    break;
  case 0xc:
    warn_slowpath_null("net/wireless/util.c",0x443);
  }
  if ((uVar3 == param_3) || (-1 < *(int *)(param_2 + 0x30) << 0x1f)) {
    return 0;
  }
  cfg80211_update_iface_num(param_1,param_3,1);
  cfg80211_update_iface_num(param_1,uVar3,0xffffffff);
  return 0;
}
