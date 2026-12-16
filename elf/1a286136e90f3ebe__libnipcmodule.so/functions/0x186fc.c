// 功能：QDebug 输出 int：把整数写入底层 QTextStream 并补空格。
// 名称：operator<<
// 地址：0x186fc
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* QDebug::TEMPNAMEPLACEHOLDERVALUE(int) */

void __thiscall QDebug::operator<<(QDebug *this,int param_1)

{
  QTextStream::operator<<(*(QTextStream **)this,param_1);
  maybeSpace(this);
  return;
}
