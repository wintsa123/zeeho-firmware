// 功能：实现 defaultTextOption：处理相关业务逻辑；调用 QTextDocument::defaultTextOption、QTextOption::QTextOption，返回处理结果。
// 名称：defaultTextOption
// 地址：0x41b28196
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::defaultTextOption() const */

void QTextDocument::defaultTextOption(void)

{
  QTextOption *in_r0;
  int in_r1;

  QTextOption::QTextOption(in_r0,(QTextOption *)(*(int *)(in_r1 + 4) + 0xbc));
  return;
}
