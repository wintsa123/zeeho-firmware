// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00080e40、FUN_00097078、FUN_0009975c、FUN_00097726、FUN_0009ea74，使用字符串 "vfork"，并访问全局量 LAB_0007d440_1，根据条件分支处理。
// 名称：FUN_0007d39c
// 地址：0x7d39c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0007d39c(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 auStack_20 [2];
  undefined1 auStack_18 [12];

  FUN_00080e40(auStack_20);
  FUN_00080e40(auStack_18);
  FUN_00097078(0x24000,&LAB_0007d440_1);
  iVar2 = FUN_0009975c();
  piVar1 = DAT_000d9a80;
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00097726("vfork");
  }
  if (iVar2 == 0) {
    iVar3 = 2;
  }
  else {
    iVar3 = 0;
  }
  *DAT_000d9a80 = iVar2;
  FUN_0009ea74(auStack_20[iVar3 + 1]);
  FUN_0009ea74(auStack_20[2 - iVar3]);
  FUN_00097766(auStack_20[iVar3],0);
  FUN_00097766(auStack_20[3 - iVar3],1);
  if (*piVar1 == 0) {
    FUN_00098946(1,0xf,0,0,0);
    FUN_000245a8(param_1);
  }
  return;
}
