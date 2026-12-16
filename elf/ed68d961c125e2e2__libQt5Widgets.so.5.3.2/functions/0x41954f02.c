// 功能：返回表达式 (*(byte *)(*(int *)(this + 4) + 0xa5) & 0xf) >> 3 的值。
// 名称：acceptDrops
// 地址：0x41954f02
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::acceptDrops() const */

uint __thiscall QGraphicsItem::acceptDrops(QGraphicsItem *this)

{
  return (*(byte *)(*(int *)(this + 4) + 0xa5) & 0xf) >> 3;
}
