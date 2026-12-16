// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_00034170、FUN_0003cd9c、mDNS_busy、mDNS_reentrancy、FUN_0001d198，使用字符串 "AnswerLocalQuestionWithLocalAuthRecord: ERROR…"，并访问全局量 DAT_00042374，根据条件分支处理。
// 名称：FUN_0001d310
// 地址：0x1d310
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0001d310(int param_1,int param_2,int param_3)

{
  byte bVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;
  code *pcVar7;
  bool bVar8;
  int iVar9;
  int iVar10;

  iVar5 = *(int *)(param_1 + 700);
  if (iVar5 == 0) {
    uVar2 = FUN_00034170(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x2f);
    FUN_0003cd9c(0,
                 "AnswerLocalQuestionWithLocalAuthRecord: ERROR!! CurrentQuestion NULL while answering with %s"
                 ,uVar2);
    return;
  }
  bVar1 = *(byte *)(param_2 + 4);
  if (((param_3 == 0) || (*(short *)(iVar5 + 0x270) == 5)) || (bVar1 == 0xf0)) {
    bVar8 = false;
  }
  else {
    bVar8 = *(short *)(param_2 + 6) == 5;
  }
  if ((bVar1 & 0x3c) == 0) {
    if (param_3 == 0) {
      puVar6 = &DAT_00042374;
    }
    else {
      puVar6 = &DAT_00042370;
    }
    uVar2 = FUN_00034170(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x2f);
    FUN_0003cd9c(bVar1 & 0x3c,
                 "AnswerLocalQuestionWithLocalAuthRecord: *NOT* delivering %s event for local record type %X %s"
                 ,puVar6,bVar1,uVar2);
  }
  else {
    if (param_3 != 0) {
      *(undefined1 *)(param_2 + 0x89) = 1;
    }
    iVar4 = *(int *)(param_1 + 0x28) + 1;
    *(int *)(param_1 + 0x28) = iVar4;
    iVar9 = param_1;
    iVar10 = param_2;
    if (iVar4 != *(int *)(param_1 + 0x24)) {
      FUN_0003cd9c(0,"%s: Locking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                   "AnswerLocalQuestionWithLocalAuthRecord",*(int *)(param_1 + 0x24),iVar4,param_2);
      iVar9 = iVar4;
    }
    pcVar7 = *(code **)(iVar5 + 0x2a0);
    if ((pcVar7 != (code *)0x0) && (*(char *)(iVar5 + 0x112) == '\0')) {
      iVar4 = param_3;
      if (param_3 == 0) {
        iVar4 = -1;
      }
      *(int *)(iVar5 + 0x20) = *(int *)(iVar5 + 0x20) + iVar4;
      if (((*(int *)(param_2 + 0x7c) == 4) && ((*(byte *)(param_2 + 4) & 0x32) != 0)) &&
         (((*(ushort *)(param_2 + 6) & 0xfffb) == 1 || ((*(ushort *)(param_2 + 6) & 0xffef) == 0xc))
         )) {
        if ((!bVar8) || (*(char *)(iVar5 + 0x277) != '\0')) {
          *(undefined4 *)(iVar5 + 0x10) = 0;
          if (param_3 == 0) {
            cVar3 = -1;
          }
          else {
            cVar3 = '\x01';
          }
          *(char *)(iVar5 + 0xbd) = *(char *)(iVar5 + 0xbd) + cVar3;
          (*pcVar7)(param_1,iVar5,param_2 + 4,param_3,iVar9);
        }
        if (*(int *)(param_1 + 0x24) != *(int *)(param_1 + 0x28)) {
          FUN_0003cd9c(0,"%s: Unlocking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                       "AnswerLocalQuestionWithLocalAuthRecord",*(int *)(param_1 + 0x24),
                       *(int *)(param_1 + 0x28),iVar10);
        }
        *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + -1;
        if (!bVar8) {
          return;
        }
        if (*(int *)(param_1 + 700) == iVar5) {
          FUN_0001d198(param_1,iVar5,param_2 + 4);
          return;
        }
        return;
      }
      (*pcVar7)(param_1,iVar5,param_2 + 4,param_3,iVar9);
    }
    if (*(int *)(param_1 + 0x24) != *(int *)(param_1 + 0x28)) {
      FUN_0003cd9c(0,"%s: Unlocking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                   "AnswerLocalQuestionWithLocalAuthRecord",*(int *)(param_1 + 0x24),
                   *(int *)(param_1 + 0x28),iVar10);
    }
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + -1;
  }
  return;
}
