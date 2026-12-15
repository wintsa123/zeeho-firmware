// 功能：QGraphicsSceneContextMenuEvent：设置 ScenePos。
// 名称：setScenePos
// 地址：0x41974ec8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneContextMenuEvent::setScenePos(QPointF const&) */

void __thiscall
QGraphicsSceneContextMenuEvent::setScenePos(QGraphicsSceneContextMenuEvent *this,QPointF *param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(this + 0xc);
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)param_1;
  *(undefined4 *)(iVar2 + 0x18) = uVar1;
  return;
}
