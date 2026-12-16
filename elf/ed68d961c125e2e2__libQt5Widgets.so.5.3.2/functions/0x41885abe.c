// 功能：实现 unsetLayoutDirection：处理相关业务逻辑；调用 QWidget::unsetLayoutDirection、setAttribute、QWidgetPrivate::resolveLayoutDirection，返回处理结果。
// 名称：unsetLayoutDirection
// 地址：0x41885abe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::unsetLayoutDirection() */

void __thiscall QWidget::unsetLayoutDirection(QWidget *this)

{
  setAttribute(this,0x39,0);
  QWidgetPrivate::resolveLayoutDirection();
  return;
}
