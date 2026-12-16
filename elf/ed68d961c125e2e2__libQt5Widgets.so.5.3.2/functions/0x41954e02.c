// 功能：返回表达式 (*(byte *)(*(int *)(this + 4) + 0xa6) & 0x3f) >> 4 的值。
// 名称：cacheMode
// 地址：0x41954e02
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::cacheMode() const */

uint __thiscall QGraphicsItem::cacheMode(QGraphicsItem *this)

{
  return (*(byte *)(*(int *)(this + 4) + 0xa6) & 0x3f) >> 4;
}
