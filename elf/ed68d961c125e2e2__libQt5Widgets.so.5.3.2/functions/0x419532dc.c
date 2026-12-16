// 功能：将调用转交给 QGridLayoutEngine::itemCount，不传入参数。
// 名称：count
// 地址：0x419532dc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsGridLayout::count() const */

void QGraphicsGridLayout::count(void)

{
  QGridLayoutEngine::itemCount();
  return;
}
