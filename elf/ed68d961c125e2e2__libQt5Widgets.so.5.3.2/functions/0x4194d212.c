// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAbstractItemModel::beginRemoveColumns、FUN_4194fab6、QAbstractItemModel::endRemoveColumns，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4194d212
// 地址：0x4194d212
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4194d212(QModelIndex *param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  if ((param_3 < 1) || (param_2 < 0)) {
    uVar3 = 0;
  }
  else if (*(int *)(*(int *)(param_1 + 0x14) + 4) < param_3 + param_2) {
    uVar3 = 0;
  }
  else {
    local_38 = 0xffffffff;
    uStack_34 = 0xffffffff;
    local_30 = 0;
    uStack_2c = 0;
    QAbstractItemModel::beginRemoveColumns(param_1,(int)&local_38,param_2);
    local_38 = 0xffffffff;
    uStack_34 = 0xffffffff;
    local_30 = 0;
    uStack_2c = 0;
    iVar1 = (**(code **)(*(int *)param_1 + 0x3c))(param_1,&local_38);
    while (iVar1 = iVar1 + -1, -1 < iVar1) {
      iVar5 = *(int *)(*(int *)(param_1 + 0x14) + 4) * iVar1 + param_2;
      for (iVar4 = iVar5; iVar4 < param_3 + iVar5; iVar4 = iVar4 + 1) {
        piVar2 = *(int **)(*(int *)(param_1 + 0xc) + iVar4 * 4 +
                          *(int *)(*(int *)(param_1 + 0xc) + 0xc));
        if (piVar2 != (int *)0x0) {
          piVar2[3] = 0;
          (**(code **)(*piVar2 + 4))();
        }
      }
      FUN_4194fab6(param_1 + 0xc,iVar5,param_3);
    }
    for (iVar1 = param_2; iVar1 < param_3 + param_2; iVar1 = iVar1 + 1) {
      piVar2 = *(int **)(*(int *)(param_1 + 0x14) + iVar1 * 4 +
                        *(int *)(*(int *)(param_1 + 0x14) + 0xc));
      if (piVar2 != (int *)0x0) {
        piVar2[3] = 0;
        (**(code **)(*piVar2 + 4))();
      }
    }
    FUN_4194fab6(param_1 + 0x14,param_2,param_3);
    QAbstractItemModel::endRemoveColumns();
    uVar3 = 1;
  }
  return uVar3;
}
