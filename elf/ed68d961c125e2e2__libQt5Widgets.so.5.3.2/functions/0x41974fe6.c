// 功能：QGraphicsSceneHoverEvent：设置 LastPos。
// 名称：setLastPos
// 地址：0x41974fe6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneHoverEvent::setLastPos(QPointF const&) */

void __thiscall
QGraphicsSceneHoverEvent::setLastPos(QGraphicsSceneHoverEvent *this,QPointF *param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(this + 0xc);
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)param_1;
  *(undefined4 *)(iVar2 + 0x28) = uVar1;
  return;
}
