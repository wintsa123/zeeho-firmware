// 功能：实现 cfg80211_dev_rename：处理相关业务逻辑；调用 rtnl_is_locked、printk、dump_stack、strcmp、FUN_00010038，使用字符串 "net/wireless/core.c"，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_dev_rename
// 地址：0x10f44
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int cfg80211_dev_rename(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  char *__s2;

  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&_LC1,"net/wireless/core.c",0x81);
    dump_stack();
  }
  __s2 = *(char **)(param_1 + 0x244);
  if (__s2 == (char *)0x0) {
    __s2 = *(char **)(param_1 + 0x220);
  }
  iVar2 = strcmp(param_2,__s2);
  iVar1 = 0;
  if (((iVar2 == 0) || (iVar1 = FUN_00010038(param_1,param_2), iVar1 < 0)) ||
     (iVar1 = device_rename(param_1 + 0x218,param_2), iVar1 != 0)) {
    return iVar1;
  }
  iVar1 = *(int *)(param_1 + 0x354);
  if ((iVar1 != 0) &&
     (iVar1 = debugfs_rename(*(undefined4 *)(iVar1 + 0x10),iVar1,*(undefined4 *)(iVar1 + 0x10),
                             param_2), iVar1 == 0)) {
    printk(&_LC6,param_2);
  }
  nl80211_notify_wiphy(param_1,3);
  return 0;
}
