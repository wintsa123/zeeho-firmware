// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4194afda、QAbstractItemModel::beginRemoveRows、FUN_4194afe4、FUN_4194b230、QAbstractItemModel::endRemoveRows，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41949b36
// 地址：0x41949b36
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41949b36(QModelIndex *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  QModelIndex *pQVar4;
  QModelIndex *local_28;
  int iStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  if (param_2 < 0) {
    uVar3 = 0;
  }
  else {
    pQVar4 = param_1 + 8;
    uVar3 = 0;
    local_28 = param_1;
    iStack_24 = param_2;
    local_20 = param_3;
    uStack_1c = param_4;
    iVar1 = FUN_4194afda(pQVar4);
    if (param_2 < iVar1) {
      local_20 = 0;
      uStack_1c = 0;
      local_28 = (QModelIndex *)0xffffffff;
      iStack_24 = 0xffffffff;
      QAbstractItemModel::beginRemoveRows(param_1,(int)&local_28,param_2);
      piVar2 = (int *)FUN_4194afe4(pQVar4,param_2);
      *(undefined4 *)(*(int *)(*piVar2 + 0x10) + 8) = 0xffffffff;
      piVar2 = (int *)FUN_4194afe4(pQVar4,param_2);
      *(undefined4 *)(*piVar2 + 0xc) = 0;
      uVar3 = FUN_4194b230(pQVar4,param_2);
      QAbstractItemModel::endRemoveRows();
    }
  }
  return uVar3;
}
