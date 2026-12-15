// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b9c5da
// 地址：0x41b9c5da
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b9c5da(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  while( true ) {
    if (*param_3 == *param_2) {
      param_2[1] = param_2[1] + param_3[1];
      return;
    }
    if (*param_3 < *param_2) {
      iVar3 = param_2[2];
      piVar1 = param_2 + 2;
    }
    else {
      iVar3 = param_2[3];
      piVar1 = param_2 + 3;
    }
    if (iVar3 == 0) break;
    param_2 = param_2 + iVar3 * 4;
  }
  piVar5 = (int *)(*(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x10) * 0x10);
  *piVar1 = (int)piVar5 - (int)param_2 >> 4;
  iVar3 = param_3[1];
  iVar2 = param_3[2];
  iVar4 = param_3[3];
  *piVar5 = *param_3;
  piVar5[1] = iVar3;
  piVar5[2] = iVar2;
  piVar5[3] = iVar4;
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  return;
}
