// 功能：调用 QAbstractItemView::selectionChanged 处理状态变化。
// 名称：selectionChanged
// 地址：0x419428f8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::selectionChanged(QItemSelection const&, QItemSelection const&) */

void __thiscall
QTreeView::selectionChanged(QTreeView *this,QItemSelection *param_1,QItemSelection *param_2)

{
  int iVar1;
  QModelIndex *pQVar2;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  code *local_30;
  undefined4 local_2c;
  QTreeView *pQStack_28;
  undefined4 local_24;

  QAbstractItemView::selectionChanged((QAbstractItemView *)this,param_1,param_2);
  iVar1 = QAccessible::isActive();
  if (iVar1 != 0) {
    pQVar2 = *(QModelIndex **)(this + 4);
    QItemSelection::indexes();
    FUN_4193525e(auStack_50,(QAccessibleEvent *)&local_30,0);
    FUN_418cdada((QAccessibleEvent *)&local_30);
    iVar1 = FUN_418cd85a(auStack_50);
    if (iVar1 != 0) {
      local_24 = QTreeViewPrivate::accessibleTree2Index(pQVar2);
      local_30 = QFont::QFont;
      local_2c = 0x8006;
      pQStack_28 = this;
      QAccessible::updateAccessibility((QAccessibleEvent *)&local_30);
    }
    QItemSelection::indexes();
    FUN_4193525e(auStack_40,(QAccessibleEvent *)&local_30,0);
    FUN_418cdada((QAccessibleEvent *)&local_30);
    iVar1 = FUN_418cd85a(auStack_40);
    if (iVar1 != 0) {
      local_24 = QTreeViewPrivate::accessibleTree2Index(pQVar2);
      local_30 = QFont::QFont;
      local_2c = 0x8008;
      pQStack_28 = this;
      QAccessible::updateAccessibility((QAccessibleEvent *)&local_30);
    }
  }
  return;
}
