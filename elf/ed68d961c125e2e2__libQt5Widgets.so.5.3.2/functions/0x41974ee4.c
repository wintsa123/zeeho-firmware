// 功能：QGraphicsSceneContextMenuEvent：设置 ScreenPos。
// 名称：setScreenPos
// 地址：0x41974ee4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneContextMenuEvent::setScreenPos(QPoint const&) */

void __thiscall
QGraphicsSceneContextMenuEvent::setScreenPos(QGraphicsSceneContextMenuEvent *this,QPoint *param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(this + 0xc);
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)param_1;
  *(undefined4 *)(iVar2 + 0x20) = uVar1;
  return;
}
