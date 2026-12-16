// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41924344、QPersistentModelIndex::isValid、QAbstractItemView::viewportEntered、QPersistentModelIndex::operator_cast_to_QModelIndex_、QAbstractItemView::entered，根据条件分支处理，读写参数对象字段。
// 名称：FUN_419243fa
// 地址：0x419243fa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419243fa(int param_1,QPersistentModelIndex *param_2)

{
  int iVar1;
  QModelIndex *pQVar2;
  QAbstractItemView *this;

  this = *(QAbstractItemView **)(param_1 + 4);
  FUN_41924344();
  if ((*(char *)(param_1 + 0x1dd) == '\0') &&
     (iVar1 = QPersistentModelIndex::operator==((QPersistentModelIndex *)(param_1 + 0x1c8),param_2),
     iVar1 != 0)) {
    return;
  }
  *(undefined1 *)(param_1 + 0x1dd) = 0;
  iVar1 = QPersistentModelIndex::isValid();
  if (iVar1 == 0) {
    QAbstractItemView::viewportEntered(this);
  }
  else {
    pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_(param_2);
    QAbstractItemView::entered(this,pQVar2);
  }
  QPersistentModelIndex::operator=((QPersistentModelIndex *)(param_1 + 0x1c8),param_2);
  return;
}
