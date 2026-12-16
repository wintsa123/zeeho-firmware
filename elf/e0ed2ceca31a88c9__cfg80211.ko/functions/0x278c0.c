// 功能：实现 cfg80211_rx_assoc_resp：处理相关业务逻辑；调用 software_udf、cfg80211_sme_rx_assoc_resp、nl80211_send_rx_assoc、__cfg80211_connect_result、HintPreloadData，使用字符串 "net/wireless/core.h"，根据条件分支处理，包含循环遍历。
// 名称：cfg80211_rx_assoc_resp
// 地址：0x278c0
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_rx_assoc_resp(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  code *pcVar1;
  short sVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  int iVar6;

  iVar6 = **(int **)(param_1 + 0x1cc);
  if (iVar6 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x2795e);
    (*pcVar1)();
  }
  sVar2 = *(short *)(param_3 + 0x1a);
  iVar4 = cfg80211_sme_rx_assoc_resp(*(int **)(param_1 + 0x1cc),sVar2);
  if (iVar4 == 0) {
    nl80211_send_rx_assoc(iVar6 + -0x140,param_1,param_3,param_4,0x24000c0,param_5);
    __cfg80211_connect_result
              (param_1,param_3 + 0x10,0,0,param_3 + 0x1e,param_4 + -0x1e,sVar2,sVar2 == 0,param_2);
    return;
  }
  piVar5 = (int *)(param_2 + -0x18);
  HintPreloadData(piVar5);
  do {
    ExclusiveAccess(piVar5);
    iVar4 = *piVar5;
    bVar3 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar3);
  *piVar5 = iVar4 + -1;
  if (iVar4 + -1 < 0) {
    warn_slowpath_null("net/wireless/core.h",0xae);
  }
  cfg80211_put_bss(iVar6,param_2);
  return;
}
