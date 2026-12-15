// 功能：实现 cfg80211_unregister_wdev：清理、释放相关资源或注销对象；调用 software_udf、rtnl_is_locked、printk、dump_stack、warn_slowpath_null，使用字符串 "net/wireless/core.c"，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_unregister_wdev
// 地址：0x11264
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_unregister_wdev(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  iVar4 = *param_1;
  if (iVar4 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x112cc);
    (*pcVar1)();
  }
  iVar5 = iVar4 + -0x140;
  iVar2 = rtnl_is_locked();
  if (iVar2 == 0) {
    printk(&_LC1,"net/wireless/core.c",0x3b0);
    dump_stack();
  }
  if (param_1[4] != 0) {
    warn_slowpath_null("net/wireless/core.c",0x3b2);
    return;
  }
  nl80211_notify_iface(iVar5,param_1,8,0,param_4);
  iVar2 = param_1[2];
  piVar3 = (int *)param_1[3];
  *(int **)(iVar2 + 4) = piVar3;
  *piVar3 = iVar2;
  param_1[3] = 0x200;
  *(int *)(iVar4 + -0x104) = *(int *)(iVar4 + -0x104) + 1;
  if (param_1[1] == 10) {
    cfg80211_mlme_purge_registrations(param_1);
    cfg80211_stop_p2p_device(iVar5,param_1);
    return;
  }
  if (param_1[1] == 0xc) {
    cfg80211_stop_nan(iVar5,param_1);
    return;
  }
  if (_LANCHOR2 == '\0') {
    _LANCHOR2 = 1;
    warn_slowpath_null("net/wireless/core.c",0x3c3);
    return;
  }
  return;
}
