// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a90b0，操作全局量 LAB_000617a8、LAB_000617cc，根据条件分支处理，包含循环遍历。
// 名称：FUN_00061768
// 地址：0x61768
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00061768(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int aiStack_90 [31];

  piVar5 = aiStack_90;
  piVar3 = aiStack_90;
  iVar1 = FUN_000a90b0(param_2 + -1,param_3);
  iVar1 = iVar1 + 1;
  if (iVar1 < 1) {
    iVar1 = 1;
  }
  param_2 = param_2 - iVar1 * param_3;
  do {
    piVar3 = piVar3 + 1;
    *piVar3 = param_3;
  } while (piVar3 != aiStack_90 + iVar1);
  if (0 < param_2) {
    iVar2 = -1;
    iVar4 = iVar1 + -1;
    goto LAB_000617a8;
  }
  if (param_2 != 0) {
    iVar2 = 1;
    do {
      iVar4 = 0;
LAB_000617a8:
      do {
        while( true ) {
          param_2 = param_2 + iVar2;
          aiStack_90[iVar4 + 1] = aiStack_90[iVar4 + 1] - iVar2;
          if (iVar1 <= iVar4 + iVar2) break;
          iVar4 = iVar4 + iVar2;
          if (param_2 == 0) goto LAB_000617cc;
        }
        iVar4 = iVar1 + -1;
      } while (0 < param_2);
    } while (param_2 != 0);
  }
LAB_000617cc:
  piVar3 = param_1 + iVar1;
  iVar1 = 0;
  *param_1 = 0;
  do {
    piVar5 = piVar5 + 1;
    iVar1 = iVar1 + *piVar5;
    param_1 = param_1 + 1;
    *param_1 = iVar1;
  } while (piVar3 != param_1);
  return;
}
