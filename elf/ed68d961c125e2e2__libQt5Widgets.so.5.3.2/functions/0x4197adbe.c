// 功能：QGraphicsView：设置 Matrix。
// 名称：setMatrix
// 地址：0x4197adbe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::setMatrix(QMatrix const&, bool) */

void __thiscall QGraphicsView::setMatrix(QGraphicsView *this,QMatrix *param_1,bool param_2)

{
  QTransform aQStack_3c [44];

  QTransform::QTransform(aQStack_3c,param_1);
  setTransform(this,aQStack_3c,param_2);
  return;
}
