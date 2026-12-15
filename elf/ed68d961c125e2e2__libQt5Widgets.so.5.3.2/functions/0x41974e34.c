// 功能：构造 QGraphicsSceneContextMenuEvent 对象。
// 名称：QGraphicsSceneContextMenuEvent
// 地址：0x41974e34
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneContextMenuEvent::QGraphicsSceneContextMenuEvent(QEvent::Type) */

QGraphicsSceneContextMenuEvent * __thiscall
QGraphicsSceneContextMenuEvent::QGraphicsSceneContextMenuEvent
          (QGraphicsSceneContextMenuEvent *this,undefined4 param_2)

{
  undefined4 *puVar1;

  puVar1 = operator_new(0x2c);
  puVar1[1] = 0;
  puVar1[2] = 0;
  *puVar1 = &DAT_41a280b8;
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[9] = 0;
  puVar1[10] = 2;
  QGraphicsSceneEvent::QGraphicsSceneEvent((QGraphicsSceneEvent *)this,puVar1,param_2);
  *(undefined ***)this = &PTR__QGraphicsSceneContextMenuEvent_41a2f610;
  return this;
}
