// 功能：将调用转交给 sceneEvent。
// 名称：sceneEvent
// 地址：0x4195968c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* non-virtual thunk to QGraphicsTextItem::sceneEvent(QEvent*) */

void __thiscall QGraphicsTextItem::sceneEvent(QGraphicsTextItem *this,QEvent *param_1)

{
  sceneEvent(this + -8,param_1);
  return;
}
