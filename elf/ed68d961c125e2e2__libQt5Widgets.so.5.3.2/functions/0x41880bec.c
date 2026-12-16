// 功能：将调用转交给 sharedPainter。
// 名称：sharedPainter
// 地址：0x41880bec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* non-virtual thunk to QWidget::sharedPainter() const */

void __thiscall QWidget::sharedPainter(QWidget *this)

{
  sharedPainter(this + -8);
  return;
}
