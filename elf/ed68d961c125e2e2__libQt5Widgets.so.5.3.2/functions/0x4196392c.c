// 功能：将调用转交给 effectiveSizeHint，不传入参数。
// 名称：preferredSize
// 地址：0x4196392c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsLayoutItem::preferredSize() const */

void QGraphicsLayoutItem::preferredSize(void)

{
  effectiveSizeHint();
  return;
}
