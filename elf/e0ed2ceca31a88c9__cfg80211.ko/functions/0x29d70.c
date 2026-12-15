// 功能：实现 __cfg80211_roamed：处理相关业务逻辑；调用 HintPreloadData、ExclusiveAccess、hasExclusiveAccess、warn_slowpath_null、cfg80211_put_bss，使用字符串 "net/wireless/core.h"，根据条件分支处理，包含循环遍历。
// 名称：__cfg80211_roamed
// 地址：0x29d70
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void __cfg80211_roamed(int *param_1,int param_2,int param_3,undefined4 param_4,int param_5,
                      undefined4 param_6)

{
  code *pcVar1;
  undefined2 uVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  undefined2 local_30;
  undefined4 local_2e;
  undefined2 local_2a;

  if (param_1[1] == 2 || param_1[1] == 8) {
    if (param_1[0x23] != 0) {
      piVar5 = (int *)(param_1[0x23] + 0x30);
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
      cfg80211_put_bss(*param_1,param_1[0x23] + 0x48);
      piVar5 = (int *)(param_2 + -0x18);
      param_1[0x23] = 0;
      HintPreloadData(piVar5);
      do {
        ExclusiveAccess(piVar5);
        bVar3 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar3);
      *piVar5 = *piVar5 + 1;
      param_1[0x23] = param_2 + -0x48;
      if (*param_1 == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0x29ed0);
        (*pcVar1)();
      }
      nl80211_send_roamed(*param_1 + -0x140,param_1[4],(undefined4 *)(param_2 + 0x20),param_3,
                          param_4,param_5,param_6,0x24000c0);
      if (param_3 != 0) {
        __memzero(&local_30,0x10);
        local_2e = CONCAT22((short)param_4,(undefined2)local_2e);
        wireless_send_event(param_1[4],0x8c07,&local_30,param_3);
      }
      if (param_5 != 0) {
        __memzero(&local_30,0x10);
        local_2e = CONCAT22((short)param_6,(undefined2)local_2e);
        wireless_send_event(param_1[4],0x8c08,&local_30,param_5);
      }
      __memzero(&local_30,0x10);
      local_2e = *(undefined4 *)(param_2 + 0x20);
      local_2a = *(undefined2 *)(param_2 + 0x24);
      *(undefined4 *)((int)param_1 + 0x222) = local_2e;
      uVar2 = *(undefined2 *)(param_2 + 0x24);
      *(undefined1 *)((int)param_1 + 0x24a) = 1;
      *(undefined2 *)((int)param_1 + 0x226) = uVar2;
      local_30 = 1;
      wireless_send_event(param_1[4],0x8b15,&local_30,0);
      return;
    }
    warn_slowpath_null("net/wireless/sme.c",0x340);
  }
  else {
    warn_slowpath_null("net/wireless/sme.c",0x33c);
  }
  cfg80211_put_bss(*param_1,param_2);
  return;
}
