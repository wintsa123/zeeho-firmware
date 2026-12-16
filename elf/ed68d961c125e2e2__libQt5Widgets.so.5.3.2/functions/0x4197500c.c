// 功能：QGraphicsSceneHoverEvent：设置 LastScenePos。
// 名称：setLastScenePos
// 地址：0x4197500c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneHoverEvent::setLastScenePos(QPointF const&) */

void __thiscall
QGraphicsSceneHoverEvent::setLastScenePos(QGraphicsSceneHoverEvent *this,QPointF *param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(this + 0xc);
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)param_1;
  *(undefined4 *)(iVar2 + 0x30) = uVar1;
  return;
}
