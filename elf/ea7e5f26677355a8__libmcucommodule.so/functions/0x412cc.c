// 功能：将无符号整数写入内部文本流，再处理下一项前的间隔。
// 名称：operator<<
// 地址：0x412cc
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* QDebug::TEMPNAMEPLACEHOLDERVALUE(unsigned int) */

void __thiscall QDebug::operator<<(QDebug *this,uint param_1)

{
  QTextStream::operator<<(*(QTextStream **)this,param_1);
  maybeSpace(this);
  return;
}
