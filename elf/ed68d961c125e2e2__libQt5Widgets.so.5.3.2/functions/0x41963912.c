// 功能：将调用转交给 effectiveSizeHint，不传入参数。
// 名称：minimumSize
// 地址：0x41963912
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsLayoutItem::minimumSize() const */

void QGraphicsLayoutItem::minimumSize(void)

{
  effectiveSizeHint();
  return;
}
