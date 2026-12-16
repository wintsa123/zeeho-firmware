// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAbstractItemModel::beginInsertRows、FUN_4194fa2a、FUN_4194f94c、QAbstractItemModel::endInsertRows，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4194d014
// 地址：0x4194d014
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4194d014(QModelIndex *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  if ((param_3 < 1) || (param_2 < 0)) {
    uVar1 = 0;
  }
  else if (*(int *)(*(int *)(param_1 + 0x10) + 4) < param_2) {
    uVar1 = 0;
  }
  else {
    local_30 = 0xffffffff;
    uStack_2c = 0xffffffff;
    local_28 = 0;
    uStack_24 = 0;
    QAbstractItemModel::beginInsertRows(param_1,(int)&local_30,param_2);
    iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 4);
    iVar2 = *(int *)(*(int *)(param_1 + 0x14) + 4);
    local_30 = 0;
    FUN_4194fa2a(param_1 + 0x10,param_2,param_3,&local_30);
    iVar2 = iVar2 * param_3;
    if (iVar3 == 0) {
      FUN_4194f94c(param_1 + 0xc,iVar2);
    }
    else {
      local_30 = 0;
      FUN_4194fa2a(param_1 + 0xc,param_2 * *(int *)(*(int *)(param_1 + 0x14) + 4),iVar2,&local_30);
    }
    QAbstractItemModel::endInsertRows();
    uVar1 = 1;
  }
  return uVar1;
}
