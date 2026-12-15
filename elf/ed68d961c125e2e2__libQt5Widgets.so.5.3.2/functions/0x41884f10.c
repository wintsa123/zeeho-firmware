// 功能：实现 unsetLocale：处理相关业务逻辑；调用 QWidget::unsetLocale、setAttribute、QWidgetPrivate::resolveLocale，返回处理结果。
// 名称：unsetLocale
// 地址：0x41884f10
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::unsetLocale() */

void __thiscall QWidget::unsetLocale(QWidget *this)

{
  setAttribute(this,0x57,0);
  QWidgetPrivate::resolveLocale();
  return;
}
