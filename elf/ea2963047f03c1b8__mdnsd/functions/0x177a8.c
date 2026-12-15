// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_000324dc、FUN_0003debc、FUN_00015ad8、FUN_00033604、FUN_00034170，使用字符串 "mDNS_PurgeForQuestion: Flushing %s"，并访问全局量 LAB_000177ec，根据条件分支处理。
// 名称：FUN_000177a8
// 地址：0x177a8
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_000177a8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_r1;
  int *piVar4;

  uVar2 = FUN_000324dc(param_2 + 0x170);
  FUN_0003debc(uVar2,499);
  iVar3 = FUN_00015ad8(param_1,extraout_r1,*(undefined4 *)(param_2 + 4),param_2 + 0x170,param_4);
  cVar1 = *(char *)(param_2 + 0xcc);
  if (((*(char *)(param_2 + 0x280) == '\0') && (cVar1 == '\0')) &&
     ((*(char *)(param_2 + 0x281) == '\0' || (*(char *)(param_2 + 0x282) == '\0')))) {
    if (iVar3 != 0) {
LAB_000177ec:
      for (piVar4 = *(int **)(iVar3 + 8); piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
        iVar3 = FUN_00033604(piVar4 + 1,param_2);
        if (iVar3 != 0) {
          if (DAT_0007ad18 != 0) {
            uVar2 = FUN_00034170(piVar4 + 1,piVar4[9] + 4,param_1 + 0x2f);
            FUN_0003cd9c(3,"mDNS_PurgeForQuestion: Flushing %s",uVar2);
          }
          FUN_00017754(param_1,piVar4);
        }
      }
      goto LAB_000177fc;
    }
  }
  else {
    *(undefined1 *)(param_2 + 0xcc) = 1;
    if (iVar3 != 0) goto LAB_000177ec;
LAB_000177fc:
    if ((*(char *)(param_2 + 0x280) != '\0') || (*(char *)(param_2 + 0xcc) != '\0'))
    goto LAB_00017814;
  }
  if (*(char *)(param_2 + 0x281) == '\0') {
    return;
  }
  if (*(char *)(param_2 + 0x282) == '\0') {
    return;
  }
LAB_00017814:
  *(char *)(param_2 + 0xcc) = cVar1;
  return;
}
