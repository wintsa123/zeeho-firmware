// 功能：读取 QGraphicsItem 的不透明度。
// 名称：opacity
// 地址：0x41954ebe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::opacity() const */

undefined4 __thiscall QGraphicsItem::opacity(QGraphicsItem *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x38);
}
