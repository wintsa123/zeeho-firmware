// 功能：QStandardItemModel：移除 Columns。
// 名称：removeColumns
// 地址：0x41bbbf84
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItemModel::removeColumns(int, int, QModelIndex const&) */

undefined4 __thiscall
QStandardItemModel::removeColumns
          (QStandardItemModel *this,int param_1,int param_2,QModelIndex *param_3)

{
  QStandardItem *this_00;
  undefined4 uVar1;
  int iVar2;

  this_00 = (QStandardItem *)FUN_41bbda48(*(undefined4 *)(this + 4),param_3,param_2,param_3,param_3)
  ;
  if ((((this_00 == (QStandardItem *)0x0) || (param_2 < 1)) || (param_1 < 0)) ||
     (iVar2 = QStandardItem::columnCount(this_00), iVar2 < param_2 + param_1)) {
    uVar1 = 0;
  }
  else {
    QStandardItem::removeColumns(this_00,param_1,param_2);
    uVar1 = 1;
  }
  return uVar1;
}
