// 功能：返回表达式 (*(byte *)(*(int *)(this + 4) + 0x58) & 0xf) >> 3 的值。
// 名称：ownedByLayout
// 地址：0x41963a76
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsLayoutItem::ownedByLayout() const */

uint __thiscall QGraphicsLayoutItem::ownedByLayout(QGraphicsLayoutItem *this)

{
  return (*(byte *)(*(int *)(this + 4) + 0x58) & 0xf) >> 3;
}
