// 功能：调用 QAbstractItemView::currentChanged 处理状态变化。
// 名称：currentChanged
// 地址：0x41942822
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::currentChanged(QModelIndex const&, QModelIndex const&) */

void __thiscall QTreeView::currentChanged(QTreeView *this,QModelIndex *param_1,QModelIndex *param_2)

{
  int iVar1;
  QWidget *pQVar2;
  code *local_28;
  undefined4 local_24;
  QTreeView *local_20;
  undefined4 local_1c;

  QAbstractItemView::currentChanged((QAbstractItemView *)this,param_1,param_2);
  iVar1 = allColumnsShowFocus(this);
  if (iVar1 != 0) {
    iVar1 = FUN_418cd85a(param_2);
    if (iVar1 != 0) {
      (**(code **)(*(int *)this + 0xe4))(&local_28,this,param_2);
      local_28 = (code *)0x0;
      iVar1 = QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
      local_20 = (QTreeView *)
                 (local_28 +
                 (*(int *)(*(int *)(iVar1 + 0x14) + 0x18) - *(int *)(*(int *)(iVar1 + 0x14) + 0x10))
                 );
      pQVar2 = (QWidget *)QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
      QWidget::update(pQVar2,(QRect *)&local_28);
    }
    iVar1 = FUN_418cd85a(param_1);
    if (iVar1 != 0) {
      (**(code **)(*(int *)this + 0xe4))(&local_28,this,param_1);
      local_28 = (code *)0x0;
      iVar1 = QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
      local_20 = (QTreeView *)
                 (local_28 +
                 (*(int *)(*(int *)(iVar1 + 0x14) + 0x18) - *(int *)(*(int *)(iVar1 + 0x14) + 0x10))
                 );
      pQVar2 = (QWidget *)QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
      QWidget::update(pQVar2,(QRect *)&local_28);
    }
  }
  iVar1 = QAccessible::isActive();
  if ((iVar1 != 0) && (iVar1 = FUN_418cd85a(param_1), iVar1 != 0)) {
    local_28 = QFont::QFont;
    local_24 = 0x8005;
    local_1c = 0xffffffff;
    local_20 = this;
    local_1c = QTreeViewPrivate::accessibleTree2Index(*(QModelIndex **)(this + 4));
    QAccessible::updateAccessibility((QAccessibleEvent *)&local_28);
  }
  return;
}
