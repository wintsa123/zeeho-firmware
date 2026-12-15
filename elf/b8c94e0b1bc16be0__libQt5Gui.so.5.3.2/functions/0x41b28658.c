// 功能：实现 defaultFont：处理相关业务逻辑；调用 QTextDocument::defaultFont、QFont::QFont，返回处理结果。
// 名称：defaultFont
// 地址：0x41b28658
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::defaultFont() const */

void QTextDocument::defaultFont(void)

{
  QFont *in_r0;
  int in_r1;

  QFont::QFont(in_r0,(QFont *)(*(int *)(in_r1 + 4) + 0x88));
  return;
}
