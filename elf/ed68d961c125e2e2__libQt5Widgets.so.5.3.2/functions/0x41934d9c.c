// 功能：调用 QAbstractItemView::selectionChanged 处理状态变化。
// 名称：selectionChanged
// 地址：0x41934d9c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::selectionChanged(QItemSelection const&, QItemSelection const&) */

void __thiscall
QListView::selectionChanged(QListView *this,QItemSelection *param_1,QItemSelection *param_2)

{
  int iVar1;
  QModelIndex aQStack_50 [16];
  QModelIndex aQStack_40 [16];
  code *local_30;
  undefined4 local_2c;
  QListView *pQStack_28;
  undefined4 local_24;

  iVar1 = QAccessible::isActive();
  if (iVar1 != 0) {
    QItemSelection::indexes();
    FUN_4193525e(aQStack_50,(QAccessibleEvent *)&local_30,0);
    FUN_418cdada((QAccessibleEvent *)&local_30);
    iVar1 = FUN_418cd85a(aQStack_50);
    if (iVar1 != 0) {
      local_24 = visualIndex(this,aQStack_50);
      local_30 = QFont::QFont;
      local_2c = 0x8006;
      pQStack_28 = this;
      QAccessible::updateAccessibility((QAccessibleEvent *)&local_30);
    }
    QItemSelection::indexes();
    FUN_4193525e(aQStack_40,(QAccessibleEvent *)&local_30,0);
    FUN_418cdada((QAccessibleEvent *)&local_30);
    iVar1 = FUN_418cd85a(aQStack_40);
    if (iVar1 != 0) {
      local_24 = visualIndex(this,aQStack_40);
      local_30 = QFont::QFont;
      local_2c = 0x8008;
      pQStack_28 = this;
      QAccessible::updateAccessibility((QAccessibleEvent *)&local_30);
    }
  }
  QAbstractItemView::selectionChanged((QAbstractItemView *)this,param_1,param_2);
  return;
}
