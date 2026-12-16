// 功能：实现 locale：处理相关业务逻辑；调用 QWidget::locale、QLocale::QLocale，返回处理结果。
// 名称：locale
// 地址：0x41880cd0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::locale() const */

void QWidget::locale(void)

{
  QLocale *in_r0;
  int in_r1;

  QLocale::QLocale(in_r0,(QLocale *)(*(int *)(in_r1 + 4) + 0xd8));
  return;
}
