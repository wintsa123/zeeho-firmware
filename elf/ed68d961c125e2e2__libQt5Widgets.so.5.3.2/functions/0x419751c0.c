// 功能：实现 acceptProposedAction：处理相关业务逻辑；调用 QGraphicsSceneDragDropEvent::acceptProposedAction，返回处理结果。
// 名称：acceptProposedAction
// 地址：0x419751c0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneDragDropEvent::acceptProposedAction() */

void __thiscall QGraphicsSceneDragDropEvent::acceptProposedAction(QGraphicsSceneDragDropEvent *this)

{
  *(undefined4 *)(*(int *)(this + 0xc) + 0x34) = *(undefined4 *)(*(int *)(this + 0xc) + 0x30);
  return;
}
