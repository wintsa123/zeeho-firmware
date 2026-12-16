// 功能：QGraphicsView：设置 TransformationAnchor。
// 名称：setTransformationAnchor
// 地址：0x41977612
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::setTransformationAnchor(QGraphicsView::ViewportAnchor) */

void __thiscall QGraphicsView::setTransformationAnchor(QGraphicsView *this,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  *(int *)(iVar1 + 0x28c) = param_2;
  if (param_2 == 2) {
    QWidget::setAttribute(*(undefined4 *)(iVar1 + 0x150),2,1);
    return;
  }
  return;
}
