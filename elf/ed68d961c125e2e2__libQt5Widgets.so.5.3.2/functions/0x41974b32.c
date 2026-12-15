// 功能：构造 QGraphicsSceneEvent 对象。
// 名称：QGraphicsSceneEvent
// 地址：0x41974b32
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneEvent::QGraphicsSceneEvent(QEvent::Type) */

QGraphicsSceneEvent * __thiscall QGraphicsSceneEvent::QGraphicsSceneEvent(QGraphicsSceneEvent *this)

{
  undefined4 *puVar1;

  QEvent::QEvent();
  *(undefined ***)this = &PTR__QGraphicsSceneEvent_41a2f5e0;
  puVar1 = operator_new(0xc);
  *(undefined4 **)(this + 0xc) = puVar1;
  *puVar1 = &DAT_41a28088;
  puVar1[2] = this;
  puVar1[1] = 0;
  return this;
}
