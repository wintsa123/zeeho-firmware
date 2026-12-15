// 功能：实现 cfg80211_shutdown_all_interfaces：清理、释放相关资源或注销对象；调用 software_udf、rtnl_is_locked、printk、dump_stack、cfg80211_stop_p2p_device，使用字符串 "net/wireless/core.c"，根据条件分支处理，包含循环遍历。
// 名称：cfg80211_shutdown_all_interfaces
// 地址：0x111c8
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_shutdown_all_interfaces(int param_1)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;

  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x11226);
    (*pcVar1)();
  }
  iVar2 = rtnl_is_locked();
  if (iVar2 == 0) {
    printk(&_LC1,"net/wireless/core.c",0xfd);
    dump_stack();
  }
  piVar3 = *(int **)(param_1 + 0x220);
  do {
    if ((int *)(param_1 + 0x220) == piVar3) {
      return;
    }
    while (piVar3[2] == 0) {
      if (piVar3[-1] == 10) {
        cfg80211_stop_p2p_device(param_1 + -0x140,piVar3 + -2);
      }
      else if (piVar3[-1] == 0xc) {
        cfg80211_stop_nan(param_1 + -0x140,piVar3 + -2);
      }
      piVar3 = (int *)*piVar3;
      if ((int *)(param_1 + 0x220) == piVar3) {
        return;
      }
    }
    dev_close();
    piVar3 = (int *)*piVar3;
  } while( true );
}
