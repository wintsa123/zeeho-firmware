// 功能：把有符号整数送入内部 QTextStream，随后由 maybeSpace 根据日志格式补空格。
// 名称：operator<<
// 地址：0x303c0
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* QDebug::TEMPNAMEPLACEHOLDERVALUE(int) */

void __thiscall QDebug::operator<<(QDebug *this,int param_1)

{
  QTextStream::operator<<(*(QTextStream **)this,param_1);
  maybeSpace(this);
  return;
}
