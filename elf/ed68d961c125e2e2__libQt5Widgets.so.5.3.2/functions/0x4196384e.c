// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x60) 的值。
// 名称：geometry
// 地址：0x4196384e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsLayoutItem::geometry() const */

undefined4 __thiscall QGraphicsLayoutItem::geometry(QGraphicsLayoutItem *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x60);
}
