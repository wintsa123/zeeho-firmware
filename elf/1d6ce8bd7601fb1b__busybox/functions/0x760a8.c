// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00096fca、FUN_0009975c、FUN_00097726、FUN_000245a8、FUN_0009c042，使用字符串 "vfork"，并访问全局量 LAB_00076124，根据条件分支处理。
// 名称：FUN_000760a8
// 地址：0x760a8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000760a8(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;

  uVar1 = FUN_00096fca();
  *(undefined4 *)(param_2 + 0x8c) = uVar1;
  iVar2 = FUN_0009975c();
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00097726("vfork");
  }
  if (iVar2 == 0) {
    FUN_000245a8(param_1);
  }
  uVar1 = FUN_0009c042(2,1);
  uVar3 = FUN_0009c042(3,1);
  do {
    do {
      iVar4 = FUN_00098a00(param_2,0,param_2 + 4);
      if (iVar2 == iVar4) {
        iVar2 = FUN_00096fca();
        *(int *)(param_2 + 0x8c) = iVar2 - *(int *)(param_2 + 0x8c);
        goto LAB_00076124;
      }
    } while (iVar4 != -1);
    piVar5 = (int *)FUN_000986b4();
  } while (*piVar5 == 4);
  FUN_000977ac(&DAT_000b0b34);
LAB_00076124:
  FUN_0009c042(2,uVar1);
  FUN_0009c042(3,uVar3);
  return;
}
