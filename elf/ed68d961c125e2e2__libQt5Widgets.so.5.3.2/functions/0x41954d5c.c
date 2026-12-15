// 功能：QGraphicsItem：判断是否为 Widget。
// 名称：isWidget
// 地址：0x41954d5c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::isWidget() const */

byte __thiscall QGraphicsItem::isWidget(QGraphicsItem *this)

{
  return *(byte *)(*(int *)(this + 4) + 0xa6) >> 7;
}
