// 功能：返回表达式 (*(byte *)(*(int *)(this + 4) + 0xab) & 0x1f) >> 4 的值。
// 名称：filtersChildEvents
// 地址：0x41954fae
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::filtersChildEvents() const */

uint __thiscall QGraphicsItem::filtersChildEvents(QGraphicsItem *this)

{
  return (*(byte *)(*(int *)(this + 4) + 0xab) & 0x1f) >> 4;
}
