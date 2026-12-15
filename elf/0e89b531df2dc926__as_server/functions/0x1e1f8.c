// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00016ec8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001e1f8
// 地址：0x1e1f8
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_0001e1f8(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 == *(int **)(param_1 + 8)) {
    FUN_00016ec8();
    return;
  }
  *piVar1 = (int)(piVar1 + 2);
  piVar2 = param_2 + 2;
  if ((int *)*param_2 == piVar2) {
    iVar5 = param_2[3];
    iVar4 = param_2[4];
    iVar3 = param_2[5];
    piVar1[2] = *piVar2;
    piVar1[3] = iVar5;
    piVar1[4] = iVar4;
    piVar1[5] = iVar3;
  }
  else {
    iVar3 = param_2[2];
    *piVar1 = (int)*param_2;
    piVar1[2] = iVar3;
  }
  iVar3 = param_2[1];
  *param_2 = piVar2;
  param_2[1] = 0;
  piVar1[1] = iVar3;
  *(undefined1 *)(param_2 + 2) = 0;
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 0x18;
  return;
}
