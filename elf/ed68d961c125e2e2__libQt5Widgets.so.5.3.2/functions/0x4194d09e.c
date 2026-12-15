// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAbstractItemModel::beginInsertColumns、FUN_4194fa2a、FUN_4194f94c、QAbstractItemModel::endInsertColumns，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4194d09e
// 地址：0x4194d09e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4194d09e(QModelIndex *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  if ((param_3 < 1) || (param_2 < 0)) {
    uVar1 = 0;
  }
  else {
    iVar2 = 0;
    if (*(int *)(*(int *)(param_1 + 0x14) + 4) < param_2) {
      uVar1 = 0;
    }
    else {
      local_38 = 0xffffffff;
      uStack_34 = 0xffffffff;
      local_30 = 0;
      uStack_2c = 0;
      QAbstractItemModel::beginInsertColumns(param_1,(int)&local_38,param_2);
      iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 4);
      iVar4 = *(int *)(*(int *)(param_1 + 0x14) + 4);
      local_38 = 0;
      FUN_4194fa2a(param_1 + 0x14,param_2,param_3,&local_38);
      if (iVar4 == 0) {
        FUN_4194f94c(param_1 + 0xc,iVar3 * param_3);
      }
      else {
        for (; iVar2 < iVar3; iVar2 = iVar2 + 1) {
          local_38 = 0;
          FUN_4194fa2a(param_1 + 0xc,*(int *)(*(int *)(param_1 + 0x14) + 4) * iVar2 + param_2,
                       param_3,&local_38);
        }
      }
      QAbstractItemModel::endInsertColumns();
      uVar1 = 1;
    }
  }
  return uVar1;
}
