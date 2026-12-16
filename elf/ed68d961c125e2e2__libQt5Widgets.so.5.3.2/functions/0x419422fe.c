// 功能：QTreeView：处理鼠标释放事件。
// 名称：mouseReleaseEvent
// 地址：0x419422fe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::mouseReleaseEvent(QMouseEvent*) */

void QTreeView::mouseReleaseEvent(QMouseEvent *param_1)

{
  int iVar1;
  int *piVar2;
  QMouseEvent *in_r1;
  undefined4 in_r2;
  undefined4 in_r3;
  QTreeViewPrivate *this;
  QPoint aQStack_20 [8];

  this = *(QTreeViewPrivate **)(param_1 + 4);
  FUN_4187399e(aQStack_20,in_r1 + 0x14,in_r2,in_r3,param_1);
  iVar1 = QTreeViewPrivate::itemDecorationAt(this,aQStack_20);
  if (iVar1 == -1) {
    QAbstractItemView::mouseReleaseEvent((QAbstractItemView *)param_1,in_r1);
  }
  else {
    iVar1 = QAbstractItemView::state((QAbstractItemView *)param_1);
    if (iVar1 == 2) {
      QAbstractItemView::setState((QAbstractItemView *)param_1,0);
    }
    piVar2 = (int *)QWidget::style((QWidget *)param_1);
    iVar1 = (**(code **)(*piVar2 + 0x78))(piVar2,0x28,0,param_1,0);
    if (iVar1 == 3) {
      FUN_4187399e(aQStack_20,in_r1 + 0x14);
      QTreeViewPrivate::expandOrCollapseItemAtPos(this,aQStack_20);
    }
  }
  return;
}
