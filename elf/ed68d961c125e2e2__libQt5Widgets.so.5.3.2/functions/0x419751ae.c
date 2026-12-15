// 功能：QGraphicsSceneDragDropEvent：设置 PossibleActions。
// 名称：setPossibleActions
// 地址：0x419751ae
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneDragDropEvent::setPossibleActions(QFlags<Qt::DropAction>) */

void __thiscall
QGraphicsSceneDragDropEvent::setPossibleActions
          (QGraphicsSceneDragDropEvent *this,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(this + 0xc) + 0x2c) = param_2;
  return;
}
