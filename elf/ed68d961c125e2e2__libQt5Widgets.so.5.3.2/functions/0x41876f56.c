// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果，反编译提示：通过 *piVar1 + 0x30 处的函数指针间接调用。
// 名称：FUN_41876f56
// 地址：0x41876f56
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41876f56(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  piVar1 = *(int **)(param_1 + 4);
  if ((param_3 != 0) && (-1 < param_2)) {
    iVar2 = *(int *)(param_1 + 0x70);
    if (param_2 < *(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8)) {
      piVar3 = *(int **)(iVar2 + (param_2 + *(int *)(iVar2 + 8)) * 4 + 0x10);
      if (piVar3 == (int *)0x0) {
        return 0;
      }
      iVar2 = *piVar3;
      *piVar3 = param_3;
      (**(code **)(*piVar1 + 0x30))();
      return iVar2;
    }
  }
  return 0;
}
