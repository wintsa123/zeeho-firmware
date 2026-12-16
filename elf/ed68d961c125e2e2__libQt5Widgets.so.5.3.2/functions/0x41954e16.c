// 功能：QGraphicsItem：检查是否具有 Cursor。
// 名称：hasCursor
// 地址：0x41954e16
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::hasCursor() const */

byte __thiscall QGraphicsItem::hasCursor(QGraphicsItem *this)

{
  return *(byte *)(*(int *)(this + 4) + 0xa5) >> 7;
}
