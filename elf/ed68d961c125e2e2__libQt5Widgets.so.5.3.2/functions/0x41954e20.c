// 功能：QGraphicsItem：判断是否为 可见性。
// 名称：isVisible
// 地址：0x41954e20
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::isVisible() const */

uint __thiscall QGraphicsItem::isVisible(QGraphicsItem *this)

{
  return (*(byte *)(*(int *)(this + 4) + 0xa4) & 0x3f) >> 5;
}
