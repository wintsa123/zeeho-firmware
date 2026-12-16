// 功能：返回表达式 *(uint *)(*(int *)(this + 4) + 0xa8) & 0x7ffff 的值。
// 名称：flags
// 地址：0x41954df6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::flags() const */

uint __thiscall QGraphicsItem::flags(QGraphicsItem *this)

{
  return *(uint *)(*(int *)(this + 4) + 0xa8) & 0x7ffff;
}
