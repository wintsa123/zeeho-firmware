// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0xdc) 的值。
// 名称：shapeMode
// 地址：0x4195619a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsPixmapItem::shapeMode() const */

undefined4 __thiscall QGraphicsPixmapItem::shapeMode(QGraphicsPixmapItem *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0xdc);
}
