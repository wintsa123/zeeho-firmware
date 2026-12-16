// 功能：QGraphicsLayoutItem：判断是否为 Layout。
// 名称：isLayout
// 地址：0x419639f8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsLayoutItem::isLayout() const */

uint __thiscall QGraphicsLayoutItem::isLayout(QGraphicsLayoutItem *this)

{
  return (*(byte *)(*(int *)(this + 4) + 0x58) & 7) >> 2;
}
