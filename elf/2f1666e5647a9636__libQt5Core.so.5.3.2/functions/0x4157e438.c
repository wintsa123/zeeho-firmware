// 功能：实现 beginInsertRows：设置、写入或发送数据；调用 QAbstractItemModel::beginInsertRows、FUN_41580dfc、rowsAboutToBeInserted、QAbstractItemModelPrivate::rowsAboutToBeInserted，读写参数对象字段，返回处理结果。
// 名称：beginInsertRows
// 地址：0x4157e438
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemModel::beginInsertRows(QModelIndex const&, int, int) */

void __thiscall
QAbstractItemModel::beginInsertRows
          (QAbstractItemModel *this,QModelIndex *param_1,int param_2,int param_3)

{
  QModelIndex *pQVar1;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int local_2c;
  int iStack_28;
  undefined1 local_24;

  pQVar1 = *(QModelIndex **)(this + 4);
  local_3c = *(undefined4 *)param_1;
  uStack_38 = *(undefined4 *)(param_1 + 4);
  uStack_34 = *(undefined4 *)(param_1 + 8);
  uStack_30 = *(undefined4 *)(param_1 + 0xc);
  local_24 = 0;
  local_2c = param_2;
  iStack_28 = param_3;
  FUN_41580dfc(pQVar1 + 0x40,&local_3c);
  rowsAboutToBeInserted(this,param_1,param_2,param_3,0);
  QAbstractItemModelPrivate::rowsAboutToBeInserted(pQVar1,(int)param_1,param_2);
  return;
}
