// 功能：返回表达式 (*(byte *)(*(int *)(this + 4) + 0xa5) & 0x3f) >> 5 的值。
// 名称：handlesChildEvents
// 地址：0x41954fba
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::handlesChildEvents() const */

uint __thiscall QGraphicsItem::handlesChildEvents(QGraphicsItem *this)

{
  return (*(byte *)(*(int *)(this + 4) + 0xa5) & 0x3f) >> 5;
}
