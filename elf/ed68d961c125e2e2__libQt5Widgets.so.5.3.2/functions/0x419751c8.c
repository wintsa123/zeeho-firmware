// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 0xc) + 0x34) 的值。
// 名称：dropAction
// 地址：0x419751c8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneDragDropEvent::dropAction() const */

undefined4 __thiscall QGraphicsSceneDragDropEvent::dropAction(QGraphicsSceneDragDropEvent *this)

{
  return *(undefined4 *)(*(int *)(this + 0xc) + 0x34);
}
