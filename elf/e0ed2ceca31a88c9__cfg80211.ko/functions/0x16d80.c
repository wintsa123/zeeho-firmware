// 功能：实现 ___cfg80211_scan_done：解析输入并执行相应处理流程；调用 rtnl_is_locked、printk、dump_stack、nl80211_send_scan_result、cfg80211_sme_scan_done，使用字符串 "net/wireless/scan.c"，并访问全局量 LAB_00016de0，根据条件分支处理。
// 名称：___cfg80211_scan_done
// 地址：0x16d80
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void ___cfg80211_scan_done(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int extraout_r1;
  char cVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  byte in_Q;
  undefined8 uVar7;
  undefined1 auStack_30 [20];

  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&_LC10,"net/wireless/scan.c",0xe3);
    dump_stack();
  }
  if (*(int *)(param_1 + 0x90) != 0) {
    nl80211_send_scan_result(param_1);
    *(undefined4 *)(param_1 + 0x90) = 0;
    return;
  }
  iVar1 = *(int *)(param_1 + 0x8c);
  if (iVar1 == 0) {
    return;
  }
  iVar5 = *(int *)(iVar1 + 0x2c);
  if (*(int *)(iVar5 + 0x10) != 0) {
    cfg80211_sme_scan_done();
  }
  cVar3 = *(char *)(iVar1 + 0x5e);
  if ((cVar3 == '\0') && (*(int *)(iVar1 + 0x1c) << 0x1e < 0)) {
    *(int *)(((uint)auStack_30 & 0xffffe000) + 4) =
         *(int *)(((uint)auStack_30 & 0xffffe000) + 4) + 0x200;
    FUN_00015e7c(param_1,*(undefined4 *)(iVar1 + 0x48));
    __local_bh_enable_ip(0x16e1c,0x200);
    cVar3 = *(char *)(iVar1 + 0x5e);
  }
  uVar7 = nl80211_build_scan_msg(param_1,iVar5,cVar3);
  iVar2 = (int)((ulonglong)uVar7 >> 0x20);
  iVar4 = *(int *)(iVar5 + 0x10);
  if (iVar4 != 0) {
    bVar6 = false;
    if (*(char *)(iVar1 + 0x5e) == '\0') {
      __memzero(auStack_30,0x10);
      wireless_send_event(*(undefined4 *)(iVar5 + 0x10),0x8b19,auStack_30,0);
      iVar4 = *(int *)(iVar5 + 0x10);
      bVar6 = iVar4 < 0;
      iVar2 = extraout_r1;
      if (iVar4 == 0) goto LAB_00016de0;
    }
    iVar2 = (uint)(byte)(bVar6 << 4 | 4U | in_Q) << 0x1b;
    disableIRQinterrupts();
    **(int **)(iVar4 + 0x29c) = **(int **)(iVar4 + 0x29c) + -1;
  }
LAB_00016de0:
  *(undefined4 *)(param_1 + 0x8c) = 0;
  kfree(iVar1,iVar2);
  if (param_2 == 0) {
    *(int *)(param_1 + 0x90) = (int)uVar7;
    return;
  }
  nl80211_send_scan_result(param_1,(int)uVar7);
  return;
}
