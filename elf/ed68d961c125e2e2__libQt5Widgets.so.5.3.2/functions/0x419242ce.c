// 功能：实现 scrollToTop：处理相关业务逻辑；调用 QAbstractItemView::scrollToTop、QAbstractScrollArea::verticalScrollBar、QAbstractSlider::minimum、QAbstractSlider::setValue，返回处理结果。
// 名称：scrollToTop
// 地址：0x419242ce
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::scrollToTop() */

void __thiscall QAbstractItemView::scrollToTop(QAbstractItemView *this)

{
  int iVar1;
  QAbstractSlider *this_00;

  iVar1 = QAbstractScrollArea::verticalScrollBar((QAbstractScrollArea *)this);
  this_00 = (QAbstractSlider *)QAbstractScrollArea::verticalScrollBar((QAbstractScrollArea *)this);
  QAbstractSlider::minimum(this_00);
  QAbstractSlider::setValue(iVar1);
  return;
}
