// 功能：QTreeView：处理鼠标按下事件。
// 名称：mousePressEvent
// 地址：0x419422a0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::mousePressEvent(QMouseEvent*) */

void QTreeView::mousePressEvent(QMouseEvent *param_1)

{
  int *piVar1;
  int iVar2;
  QMouseEvent *in_r1;
  QTreeViewPrivate *this;
  QPoint aQStack_20 [8];

  this = *(QTreeViewPrivate **)(param_1 + 4);
  piVar1 = (int *)QWidget::style((QWidget *)param_1);
  iVar2 = (**(code **)(*piVar1 + 0x78))(piVar1,0x28,0,param_1,0);
  if (iVar2 == 2) {
    FUN_4187399e(aQStack_20,in_r1 + 0x14);
    iVar2 = QTreeViewPrivate::expandOrCollapseItemAtPos(this,aQStack_20);
    if (iVar2 != 0) {
      return;
    }
  }
  FUN_4187399e(aQStack_20,in_r1 + 0x14);
  iVar2 = QTreeViewPrivate::itemDecorationAt(this,aQStack_20);
  if (iVar2 == -1) {
    QAbstractItemView::mousePressEvent((QAbstractItemView *)param_1,in_r1);
  }
  return;
}
