// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003a7c0、exit，使用字符串 "<4>[%s %s %s %d] BUG:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_00014b5c
// 地址：0x14b5c
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_00014b5c(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  if (param_2 == (int *)0x0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/AudioService.cpp","destroyCallee",0x29f
                 ,"NULL != callee\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  if (*(code **)(*param_2 + 0xc) == (code *)&LAB_00015684_1) {
    piVar3 = (int *)param_2[1];
  }
  else {
    piVar3 = (int *)(**(code **)(*param_2 + 0xc))(param_2);
  }
  if (piVar3 == (int *)0x0) goto LAB_00014bac;
  if (*(int **)(param_1 + 0xac) == piVar3) {
    iVar1 = (**(code **)(*piVar3 + 0x10))(piVar3,param_2);
    if (iVar1 == 0) goto LAB_00014bac;
    if (*(int **)(param_1 + 0xb0) != piVar3) goto LAB_00014b8c;
LAB_00014bd0:
    iVar1 = (**(code **)(*piVar3 + 0x10))(piVar3,param_2);
    if (iVar1 == 0) goto LAB_00014bac;
    if (*(int **)(param_1 + 0x9c) != piVar3) goto LAB_00014b94;
LAB_00014be6:
    iVar1 = (**(code **)(*piVar3 + 0x10))(piVar3,param_2);
    if (iVar1 == 0) goto LAB_00014bac;
    if (*(int **)(param_1 + 0xa0) != piVar3) goto LAB_00014b9c;
LAB_00014bfc:
    iVar1 = (**(code **)(*piVar3 + 0x10))(piVar3,param_2);
    if (iVar1 == 0) goto LAB_00014bac;
    if (*(int **)(param_1 + 0xa4) != piVar3) goto LAB_00014ba4;
LAB_00014c12:
    iVar1 = (**(code **)(*piVar3 + 0x10))(piVar3,param_2);
    if (iVar1 == 0) goto LAB_00014bac;
    piVar2 = *(int **)(param_1 + 0xa8);
  }
  else {
    if (*(int **)(param_1 + 0xb0) == piVar3) goto LAB_00014bd0;
LAB_00014b8c:
    if (*(int **)(param_1 + 0x9c) == piVar3) goto LAB_00014be6;
LAB_00014b94:
    if (*(int **)(param_1 + 0xa0) == piVar3) goto LAB_00014bfc;
LAB_00014b9c:
    if (*(int **)(param_1 + 0xa4) == piVar3) goto LAB_00014c12;
LAB_00014ba4:
    piVar2 = *(int **)(param_1 + 0xa8);
  }
  if (piVar2 == piVar3) {
    (**(code **)(*piVar3 + 0x10))(piVar3,param_2);
  }
LAB_00014bac:
                    /* WARNING: Could not recover jumptable at 0x00014bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 4))(param_2);
  return;
}
