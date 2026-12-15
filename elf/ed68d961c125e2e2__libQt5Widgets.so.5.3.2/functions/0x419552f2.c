// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x34) 的值。
// 名称：zValue
// 地址：0x419552f2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::zValue() const */

undefined4 __thiscall QGraphicsItem::zValue(QGraphicsItem *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x34);
}
