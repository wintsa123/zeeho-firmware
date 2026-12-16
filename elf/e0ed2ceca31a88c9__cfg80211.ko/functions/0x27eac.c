// 功能：实现 cfg80211_assoc_timeout：执行同步、等待或加解锁操作；调用 func_0x00027e80、nl80211_send_assoc_timeout、cfg80211_sme_assoc_timeout、HintPreloadData、ExclusiveAccess，使用字符串 "net/wireless/core.h"，并访问全局量 LAB_00027ef0，根据条件分支处理。
// 名称：cfg80211_assoc_timeout
// 地址：0x27eac
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_assoc_timeout(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int unaff_r4;
  int iVar3;
  int *piVar4;

  piVar4 = *(int **)(param_1 + 0x1cc);
  iVar3 = *piVar4;
  if (iVar3 == 0) {
    func_0x00027e80();
  }
  else {
    nl80211_send_assoc_timeout(iVar3 + -0x140,param_1,param_2 + 0x20,0x24000c0);
    cfg80211_sme_assoc_timeout(piVar4);
    piVar4 = (int *)(param_2 + -0x18);
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    unaff_r4 = param_2;
    if (-1 < iVar2 + -1) goto LAB_00027ef0;
  }
  warn_slowpath_null("net/wireless/core.h",0xae);
LAB_00027ef0:
  cfg80211_put_bss(iVar3,unaff_r4);
  return;
}
