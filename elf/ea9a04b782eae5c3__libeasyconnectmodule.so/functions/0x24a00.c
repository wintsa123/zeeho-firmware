// 功能：向 QDebug 输出流写入整数并补分隔空格。
// 名称：operator<<
// 地址：0x24a00
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* QDebug::TEMPNAMEPLACEHOLDERVALUE(int) */

void __thiscall QDebug::operator<<(QDebug *this,int param_1)

{
  QTextStream::operator<<(*(QTextStream **)this,param_1);
  maybeSpace(this);
  return;
}
