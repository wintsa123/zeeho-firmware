// 功能：将调用转交给 sizeHint。
// 名称：sizeHint
// 地址：0x41966144
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* non-virtual thunk to QGraphicsProxyWidget::sizeHint(Qt::SizeHint, QSizeF const&) const */

void __thiscall QGraphicsProxyWidget::sizeHint(QGraphicsProxyWidget *this)

{
  sizeHint(this + -0x10);
  return;
}
