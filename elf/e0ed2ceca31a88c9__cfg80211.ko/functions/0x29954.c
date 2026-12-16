// 功能：实现 __cfg80211_connect_result：初始化、分配或创建对象并建立所需关联；调用 warn_slowpath_null、cfg80211_put_bss、software_udf、nl80211_send_connect_result、__memzero，使用字符串 "net/wireless/sme.c"，并访问全局量 LAB_00029ba8，根据条件分支处理。
// 名称：__cfg80211_connect_result
// 地址：0x29954
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void __cfg80211_connect_result
               (int param_1,undefined4 *param_2,int param_3,undefined4 param_4,int param_5,
               undefined4 param_6,int param_7,char param_8,undefined4 *param_9)

{
  code *pcVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined2 local_38;
  undefined4 local_36;
  undefined2 local_32;

  piVar5 = *(int **)(param_1 + 0x1cc);
  if (piVar5[1] != 2 && piVar5[1] != 8) {
    warn_slowpath_null("net/wireless/sme.c",0x29d);
    cfg80211_put_bss(*piVar5,param_9);
    return;
  }
  if (*piVar5 == 0) {
LAB_00029ba8:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x29ba8);
    (*pcVar1)();
  }
  nl80211_send_connect_result
            (*piVar5 + -0x140,param_1,param_2,param_3,param_4,param_5,param_6,param_7,0x24000c0);
  if (param_8 != '\0') {
    bVar2 = param_7 == 0;
    if (param_3 != 0 && bVar2) {
      __memzero(&local_38,0x10);
      local_36 = CONCAT22((short)param_4,(undefined2)local_36);
      wireless_send_event(param_1,0x8c07,&local_38,param_3);
    }
    if (param_5 != 0 && bVar2) {
      __memzero(&local_38,0x10);
      local_36 = CONCAT22((short)param_6,(undefined2)local_36);
      wireless_send_event(param_1,0x8c08,&local_38,param_5);
    }
    __memzero(&local_38,0x10);
    local_38 = 1;
    if (param_2 != (undefined4 *)0x0 && bVar2) {
      local_36 = *param_2;
      local_32 = *(undefined2 *)(param_2 + 1);
      *(undefined4 *)((int)piVar5 + 0x222) = local_36;
      *(undefined2 *)((int)piVar5 + 0x226) = *(undefined2 *)(param_2 + 1);
      *(undefined1 *)((int)piVar5 + 0x24a) = 1;
    }
    wireless_send_event(param_1,0x8b15,&local_38,0);
  }
  if (param_7 == 0 && param_9 == (undefined4 *)0x0) {
    iVar4 = *piVar5;
    if (iVar4 == 0) goto LAB_00029ba8;
    if ((*(int *)(*(int *)(iVar4 + -0x140) + 0xa8) == 0) && (_LANCHOR0 == '\0')) {
      _LANCHOR0 = '\x01';
      warn_slowpath_null("net/wireless/sme.c",0x2c2);
      iVar4 = *piVar5;
    }
    param_9 = (undefined4 *)
              cfg80211_get_bss(iVar4,0,param_2,(int)piVar5 + 0x36,
                               *(undefined1 *)((int)piVar5 + 0x56),piVar5[0x19],2);
    if (param_9 == (undefined4 *)0x0) {
      iVar4 = piVar5[0x23];
      if (iVar4 == 0) goto LAB_00029bb4;
    }
    else {
      piVar3 = param_9 + -6;
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        bVar2 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar2);
      *piVar3 = *piVar3 + 1;
      iVar4 = piVar5[0x23];
      if (iVar4 == 0) goto LAB_00029a4e;
    }
LAB_00029a10:
    piVar3 = (int *)(iVar4 + 0x30);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar4 = *piVar3;
      bVar2 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar2);
    *piVar3 = iVar4 + -1;
    if (iVar4 + -1 < 0) {
      warn_slowpath_null("net/wireless/core.h",0xae);
    }
    cfg80211_put_bss(*piVar5,piVar5[0x23] + 0x48);
    piVar5[0x23] = 0;
  }
  else {
    iVar4 = piVar5[0x23];
    if (iVar4 != 0) goto LAB_00029a10;
  }
  if (param_7 != 0) {
    kzfree(piVar5[0x18]);
    piVar5[0x18] = 0;
    *(undefined1 *)((int)piVar5 + 0x56) = 0;
    piVar5[0x1a] = 0;
    if (param_9 != (undefined4 *)0x0) {
      piVar3 = param_9 + -6;
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        iVar4 = *piVar3;
        bVar2 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar2);
      *piVar3 = iVar4 + -1;
      if (iVar4 + -1 < 0) {
        warn_slowpath_null("net/wireless/core.h",0xae);
      }
      cfg80211_put_bss(*piVar5,param_9);
    }
    FUN_00029060(piVar5);
    return;
  }
  if (param_9 == (undefined4 *)0x0) {
LAB_00029bb4:
    warn_slowpath_null("net/wireless/sme.c",0x2de);
    return;
  }
LAB_00029a4e:
  piVar5[0x23] = (int)(param_9 + -0x12);
  if (*(int *)(*piVar5 + 0x24) << 7 < 0) {
    iVar4 = ieee80211_bss_get_ie(param_9,7);
  }
  else {
    cfg80211_upload_connect_keys(piVar5);
    iVar4 = ieee80211_bss_get_ie(param_9,7);
  }
  if (iVar4 == 0) {
    return;
  }
  iVar4 = kmemdup(iVar4,*(byte *)(iVar4 + 1) + 2,0x2080020);
  if (iVar4 != 0) {
    regulatory_hint_country_ie(*piVar5,*(undefined4 *)*param_9,iVar4 + 2,*(undefined1 *)(iVar4 + 1))
    ;
    kfree(iVar4);
  }
  return;
}
