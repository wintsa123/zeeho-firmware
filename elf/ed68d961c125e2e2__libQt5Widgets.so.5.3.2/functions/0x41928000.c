// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QApplication::focusWidget、FUN_41929f38、FUN_41926ec0、FUN_4186e0fe、QItemSelectionModel::currentIndex，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41928000
// 地址：0x41928000
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41928000(int param_1)

{
  int iVar1;
  QAbstractItemView *this;
  int local_34;
  QModelIndex aQStack_30 [16];
  undefined1 auStack_20 [16];

  this = *(QAbstractItemView **)(param_1 + 4);
  local_34 = QApplication::focusWidget();
  if ((local_34 != 0) && (iVar1 = FUN_41929f38(param_1 + 0x1c0,&local_34), iVar1 != 0)) {
    FUN_41926ec0(aQStack_30,param_1,local_34);
    FUN_4186e0fe(param_1 + 0x1a0);
    QItemSelectionModel::currentIndex();
    iVar1 = FUN_41929622(auStack_20,aQStack_30);
    if (iVar1 != 0) {
      QAbstractItemView::setCurrentIndex(this,aQStack_30);
    }
  }
  return;
}
