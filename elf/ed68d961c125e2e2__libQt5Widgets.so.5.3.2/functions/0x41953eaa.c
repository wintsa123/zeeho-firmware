// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0xdc) 的值。
// 名称：boundingRect
// 地址：0x41953eaa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSimpleTextItem::boundingRect() const */

undefined4 __thiscall QGraphicsSimpleTextItem::boundingRect(QGraphicsSimpleTextItem *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0xdc);
}
