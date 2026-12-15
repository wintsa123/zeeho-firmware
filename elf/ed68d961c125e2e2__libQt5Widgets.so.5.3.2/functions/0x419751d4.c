// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 0xc) + 0x38) 的值。
// 名称：source
// 地址：0x419751d4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneDragDropEvent::source() const */

undefined4 __thiscall QGraphicsSceneDragDropEvent::source(QGraphicsSceneDragDropEvent *this)

{
  return *(undefined4 *)(*(int *)(this + 0xc) + 0x38);
}
