// 功能：析构 QGraphicsSceneContextMenuEvent 对象。
// 名称：~QGraphicsSceneContextMenuEvent
// 地址：0x41974a1c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneContextMenuEvent::~QGraphicsSceneContextMenuEvent() */

QGraphicsSceneContextMenuEvent * __thiscall
QGraphicsSceneContextMenuEvent::~QGraphicsSceneContextMenuEvent
          (QGraphicsSceneContextMenuEvent *this)

{
  ~QGraphicsSceneContextMenuEvent(this);
  operator_delete(this);
  return this;
}
