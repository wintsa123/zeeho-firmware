// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00030fde、FUN_00033476、FUN_00034170、FUN_0003cd9c、s，使用字符串 "AnswerQuestionByFollowingCNAME: %p %##s (%s) …"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_0001d198
// 地址：0x1d198
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0001d198(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  size_t __n;
  int iVar5;
  uint uVar6;
  void *__dest;
  char *pcVar7;
  undefined4 uVar8;

  __dest = (void *)(param_2 + 0x170);
  iVar2 = FUN_00030fde(__dest,*(int *)(param_3 + 0x20) + 4);
  iVar5 = DAT_0007ad18;
  uVar6 = *(uint *)(param_2 + 0xb8);
  if ((uVar6 < 10) && (iVar2 == 0)) {
    iVar2 = *(int *)(param_2 + 0xd8);
    uVar1 = *(undefined2 *)(param_2 + 0x16e);
    *(undefined4 *)(param_2 + 0xd8) = 0;
    if (iVar5 != 0) {
      uVar3 = FUN_00033476(*(undefined2 *)(param_2 + 0x270));
      uVar4 = *(undefined4 *)(param_2 + 0xb8);
      uVar8 = FUN_00034170(param_3,*(int *)(param_3 + 0x20) + 4,param_1 + 0x2f);
      FUN_0003cd9c(3,
                   "AnswerQuestionByFollowingCNAME: %p %##s (%s) following CNAME referral %d for %s"
                   ,param_2,__dest,uVar3,uVar4,uVar8);
    }
    FUN_0001878c(param_1,param_2);
    __n = FUN_000310a8(*(int *)(param_3 + 0x20) + 4,*(int *)(param_3 + 0x20) + 0x104);
    if (__n < 0x101) {
      memcpy(__dest,(void *)(*(int *)(param_3 + 0x20) + 4),__n);
    }
    else {
      *(undefined1 *)(param_2 + 0x170) = 0;
    }
    uVar3 = FUN_000324dc(__dest);
    *(undefined4 *)(param_2 + 4) = uVar3;
    if ((*(short *)(param_2 + 0x16e) != 0) && (iVar5 = FUN_00031012(__dest), iVar5 != 0)) {
      if (DAT_0007ad18 != 0) {
        uVar3 = FUN_00033476(*(undefined2 *)(param_2 + 0x270));
        uVar8 = FUN_00034170(param_3,*(int *)(param_3 + 0x20) + 4,param_1 + 0x2f);
        FUN_0003cd9c(3,
                     "AnswerQuestionByFollowingCNAME: Resolving a .local CNAME %p %##s (%s) Record %s"
                     ,param_2,__dest,uVar3,uVar8);
      }
      *(undefined4 *)(param_2 + 0x150) = 0xfffffffd;
    }
    FUN_0001c8b2(param_1,param_2);
    *(uint *)(param_2 + 0xb8) = uVar6 + 1;
    if (iVar2 != 0) {
      if (*(int *)(param_2 + 0x3c) != 0) {
        FUN_00011c1a(iVar2);
        return;
      }
      *(int *)(param_2 + 0xd8) = iVar2;
      *(undefined2 *)(param_2 + 0x16e) = uVar1;
    }
  }
  else {
    uVar3 = FUN_00033476(*(undefined2 *)(param_2 + 0x270));
    uVar8 = *(undefined4 *)(param_2 + 0xb8);
    if (iVar2 == 0) {
      pcVar7 = "";
    }
    else {
      pcVar7 = " (Self-Referential)";
    }
    uVar4 = FUN_00034170(param_3,*(int *)(param_3 + 0x20) + 4,param_1 + 0x2f);
    FUN_0003cd9c(0,
                 "AnswerQuestionByFollowingCNAME: %p %##s (%s) NOT following CNAME referral %d%s for %s"
                 ,param_2,__dest,uVar3,uVar8,pcVar7,uVar4);
  }
  return;
}
