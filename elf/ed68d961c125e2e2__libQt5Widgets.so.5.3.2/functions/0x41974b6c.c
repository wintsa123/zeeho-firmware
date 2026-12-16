// 功能：构造 QGraphicsSceneEvent 对象。
// 名称：QGraphicsSceneEvent
// 地址：0x41974b6c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneEvent::QGraphicsSceneEvent(QGraphicsSceneEventPrivate&, QEvent::Type) */

QGraphicsSceneEvent * __thiscall
QGraphicsSceneEvent::QGraphicsSceneEvent(QGraphicsSceneEvent *this,int param_1,undefined4 param_3)

{
  QEvent::QEvent((QEvent *)this,param_3);
  *(int *)(this + 0xc) = param_1;
  *(QGraphicsSceneEvent **)(param_1 + 8) = this;
  *(undefined ***)this = &PTR__QGraphicsSceneEvent_41a2f5e0;
  return this;
}
