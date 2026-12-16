// 功能：析构 QGraphicsSceneEvent 对象。
// 名称：~QGraphicsSceneEvent
// 地址：0x41974954
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneEvent::~QGraphicsSceneEvent() */

QGraphicsSceneEvent * __thiscall
QGraphicsSceneEvent::~QGraphicsSceneEvent(QGraphicsSceneEvent *this)

{
  *(undefined ***)this = &PTR__QGraphicsSceneEvent_41a2f5e0;
  if (*(int **)(this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xc) + 4))();
  }
  QEvent::~QEvent((QEvent *)this);
  return this;
}
