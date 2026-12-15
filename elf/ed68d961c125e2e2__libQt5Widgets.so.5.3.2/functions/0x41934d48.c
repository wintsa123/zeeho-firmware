// 功能：调用 QAbstractItemView::currentChanged 处理状态变化。
// 名称：currentChanged
// 地址：0x41934d48
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::currentChanged(QModelIndex const&, QModelIndex const&) */

void __thiscall QListView::currentChanged(QListView *this,QModelIndex *param_1,QModelIndex *param_2)

{
  int iVar1;
  code *local_28;
  undefined4 local_24;
  QListView *pQStack_20;
  undefined4 local_1c;

  iVar1 = QAccessible::isActive();
  if ((iVar1 != 0) && (iVar1 = FUN_418cd85a(param_1), iVar1 != 0)) {
    local_1c = visualIndex(this,param_1);
    local_28 = QFont::QFont;
    local_24 = 0x8005;
    pQStack_20 = this;
    QAccessible::updateAccessibility((QAccessibleEvent *)&local_28);
  }
  QAbstractItemView::currentChanged((QAbstractItemView *)this,param_1,param_2);
  return;
}
