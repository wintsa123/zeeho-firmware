// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x140、0x144、0xffffffff。
// 名称：FUN_418e0fa2
// 地址：0x418e0fa2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e0fa2(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar1 = *(int *)(param_2 + 0x140);
  piVar2 = (int *)(iVar1 + *(int *)(iVar1 + 8) * 4 + 0x10);
  for (iVar3 = 0; iVar3 < *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8); iVar3 = iVar3 + 1) {
    if (*(int *)(*piVar2 + 4) == param_3) {
      *param_1 = 0;
      param_1[1] = iVar3;
      return;
    }
    piVar2 = piVar2 + 1;
  }
  iVar3 = *(int *)(param_2 + 0x144);
  iVar1 = 0;
  piVar2 = (int *)(iVar3 + *(int *)(iVar3 + 8) * 4 + 0x10);
  while( true ) {
    if (*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) <= iVar1) {
      *param_1 = 0;
      param_1[1] = 0xffffffff;
      return;
    }
    if (param_3 == *(int *)(*piVar2 + 4)) break;
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 1;
  }
  *param_1 = 1;
  param_1[1] = iVar1;
  return;
}
