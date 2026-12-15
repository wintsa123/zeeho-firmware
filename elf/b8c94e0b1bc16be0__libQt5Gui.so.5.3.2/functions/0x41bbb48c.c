// 功能：实现 clear：清理、释放相关资源或注销对象；调用 QStandardItemModel::clear、QAbstractItemModel::beginResetModel、operator_new、QStandardItem::QStandardItem、FUN_41bbe074，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：clear
// 地址：0x41bbb48c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItemModel::clear() */

void __thiscall QStandardItemModel::clear(QStandardItemModel *this)

{
  QStandardItem *this_00;
  int iVar1;

  iVar1 = *(int *)(this + 4);
  QAbstractItemModel::beginResetModel();
  this_00 = operator_new(8);
  QStandardItem::QStandardItem(this_00);
  if (this_00 != *(QStandardItem **)(iVar1 + 0x60)) {
    *(QStandardItem **)(iVar1 + 0x60) = this_00;
    FUN_41bbe074();
  }
  FUN_41bbb39a(*(undefined4 *)(*(int *)(iVar1 + 0x60) + 4),this);
  FUN_41bbdb86(iVar1 + 0x58);
  FUN_41bbe040(iVar1 + 0x58);
  FUN_41bbdb86(iVar1 + 0x5c);
  FUN_41bbe040(iVar1 + 0x5c);
  QAbstractItemModel::endResetModel();
  return;
}
