// 功能：QGraphicsSceneDragDropEvent：设置 ProposedAction。
// 名称：setProposedAction
// 地址：0x419751ba
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneDragDropEvent::setProposedAction(Qt::DropAction) */

void __thiscall
QGraphicsSceneDragDropEvent::setProposedAction(QGraphicsSceneDragDropEvent *this,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(this + 0xc) + 0x30) = param_2;
  return;
}
