// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41bbb39a、FUN_41bbe36a、QAbstractItemModel::endRemoveColumns，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41bbbbb2
// 地址：0x41bbbbb2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bbbbb2(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;

  if (*(int *)(param_1 + 0x60) == param_2) {
    for (iVar1 = param_3; iVar1 < param_3 + param_4; iVar1 = iVar1 + 1) {
      piVar2 = *(int **)(*(int *)(param_1 + 0x58) + iVar1 * 4 +
                        *(int *)(*(int *)(param_1 + 0x58) + 0xc));
      if (piVar2 != (int *)0x0) {
        FUN_41bbb39a(piVar2[1],0);
        (**(code **)(*piVar2 + 4))(piVar2);
      }
    }
    FUN_41bbe36a(param_1 + 0x58,param_3,param_4);
  }
  QAbstractItemModel::endRemoveColumns();
  return;
}
