// 功能：QGraphicsSceneMouseEvent：设置 Pos。
// 名称：setPos
// 地址：0x41974c2a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneMouseEvent::setPos(QPointF const&) */

void __thiscall QGraphicsSceneMouseEvent::setPos(QGraphicsSceneMouseEvent *this,QPointF *param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(this + 0xc);
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)param_1;
  *(undefined4 *)(iVar2 + 0x10) = uVar1;
  return;
}
