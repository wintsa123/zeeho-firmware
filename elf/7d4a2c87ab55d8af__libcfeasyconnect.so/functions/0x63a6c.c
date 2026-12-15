// 功能：QDebug::operator<<(long)：对当前 QTextStream 输出 long 值，再调用 maybeSpace 补空格分隔。
// 名称：operator<<
// 地址：0x63a6c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* QDebug::TEMPNAMEPLACEHOLDERVALUE(long) */

void __thiscall QDebug::operator<<(QDebug *this,long param_1)

{
  QTextStream::operator<<(*(QTextStream **)this,param_1);
  maybeSpace(this);
  return;
}
