// 功能：QGraphicsView：重置 Transform。
// 名称：resetTransform
// 地址：0x4197b0e0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::resetTransform() */

void __thiscall QGraphicsView::resetTransform(QGraphicsView *this)

{
  QTransform aQStack_3c [48];

  QTransform::QTransform(aQStack_3c);
  setTransform(this,aQStack_3c,false);
  return;
}
