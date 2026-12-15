// 功能：将无符号短整数写入内部文本流，再调用 maybeSpace 处理日志间隔。
// 名称：operator<<
// 地址：0x412b8
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* QDebug::TEMPNAMEPLACEHOLDERVALUE(unsigned short) */

void __thiscall QDebug::operator<<(QDebug *this,ushort param_1)

{
  QTextStream::operator<<(*(QTextStream **)this,param_1);
  maybeSpace(this);
  return;
}
