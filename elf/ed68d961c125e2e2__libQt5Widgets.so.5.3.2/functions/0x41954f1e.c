// 功能：返回表达式 *(byte *)(*(int *)(this + 4) + 0xa4) & 0x1f 的值。
// 名称：acceptedMouseButtons
// 地址：0x41954f1e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::acceptedMouseButtons() const */

byte __thiscall QGraphicsItem::acceptedMouseButtons(QGraphicsItem *this)

{
  return *(byte *)(*(int *)(this + 4) + 0xa4) & 0x1f;
}
