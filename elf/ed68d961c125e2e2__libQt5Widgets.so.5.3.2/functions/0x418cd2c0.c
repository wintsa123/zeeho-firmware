// 功能：QComboBox：设置 ModelColumn。
// 名称：setModelColumn
// 地址：0x418cd2c0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::setModelColumn(int) */

void __thiscall QComboBox::setModelColumn(QComboBox *this,int param_1)

{
  int iVar1;

  *(int *)(*(int *)(this + 4) + 300) = param_1;
  FUN_418cb566();
  iVar1 = QMetaObject::cast((QObject *)&QListView::staticMetaObject);
  if (iVar1 != 0) {
    QListView::setModelColumn(iVar1);
  }
  iVar1 = currentIndex();
  setCurrentIndex(this,iVar1);
  return;
}
