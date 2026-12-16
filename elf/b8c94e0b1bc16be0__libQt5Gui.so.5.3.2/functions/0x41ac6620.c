// 功能：通过过程链接表转发对 QSyntaxHighlighter::setFormat 的调用。
// 名称：setFormat
// 地址：0x41ac6620
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QSyntaxHighlighter::setFormat
          (QSyntaxHighlighter *this,int param_1,int param_2,QTextCharFormat *param_3)

{
  setFormat(this,param_1,param_2,param_3);
  return;
}
