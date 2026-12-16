// 功能：通过过程链接表转发对 QTextStream::operator<< 的调用。
// 名称：operator<<
// 地址：0x4186b624
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QTextStream::operator<<(QTextStream *this,float param_1)

{
  operator<<(this,param_1);
  return;
}
