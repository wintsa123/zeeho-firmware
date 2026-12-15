// 功能：通过过程链接表转发对 QTextStream::QTextStream 的调用。
// 名称：QTextStream
// 地址：0x414d0fcc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QTextStream::QTextStream(QTextStream *this,QIODevice *param_1)

{
  QTextStream(this,param_1);
  return;
}
