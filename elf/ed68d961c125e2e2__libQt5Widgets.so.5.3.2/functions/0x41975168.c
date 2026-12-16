// 功能：QGraphicsSceneDragDropEvent：设置 ScenePos。
// 名称：setScenePos
// 地址：0x41975168
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneDragDropEvent::setScenePos(QPointF const&) */

void __thiscall
QGraphicsSceneDragDropEvent::setScenePos(QGraphicsSceneDragDropEvent *this,QPointF *param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(this + 0xc);
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)param_1;
  *(undefined4 *)(iVar2 + 0x18) = uVar1;
  return;
}
