// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001e79c、FUN_00024108、QTreeViewPrivate::viewIndex，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00022656
// 地址：0x22656
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

int FUN_00022656(int *param_1)

{
  int iVar1;

  iVar1 = (**(code **)(*param_1 + 0x3c))();
  if (iVar1 == 0x24) {
    FUN_0001e79c(param_1 + 3);
    iVar1 = FUN_00024108();
    iVar1 = QTreeViewPrivate::viewIndex(*(QModelIndex **)(iVar1 + 4));
    return iVar1;
  }
  return param_1[5];
}
