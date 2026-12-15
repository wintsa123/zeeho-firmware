// 功能：实现 cfg80211_stop_nan：清理、释放相关资源或注销对象；调用 rtnl_is_locked、printk、dump_stack、warn_slowpath_null，使用字符串 "net/wireless/core.c"，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_stop_nan
// 地址：0x11168
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_stop_nan(int *param_1,int param_2)

{
  int iVar1;

  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&_LC1,"net/wireless/core.c",0xea);
    dump_stack();
  }
  if (*(int *)(param_2 + 4) != 0xc) {
    warn_slowpath_null("net/wireless/core.c",0xec);
    return;
  }
  if (*(char *)(param_2 + 0x2e) != '\0') {
    (**(code **)(*param_1 + 0x178))(param_1 + 0x50,param_2);
    *(undefined1 *)(param_2 + 0x2e) = 0;
    param_1[0x11] = param_1[0x11] + -1;
  }
  return;
}
