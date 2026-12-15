// 功能：实现 headerTextFormat：转换、编码或序列化数据；调用 QCalendarWidget::headerTextFormat、QTextFormat::QTextFormat，返回处理结果。
// 名称：headerTextFormat
// 地址：0x418c4f46
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCalendarWidget::headerTextFormat() const */

void QCalendarWidget::headerTextFormat(void)

{
  QTextFormat *in_r0;
  int in_r1;

  QTextFormat::QTextFormat(in_r0,(QTextFormat *)(*(int *)(*(int *)(in_r1 + 4) + 0x100) + 0x44));
  return;
}
