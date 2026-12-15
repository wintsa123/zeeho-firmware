// 功能：QDebug 输出 unsigned int：经 QTextStream 输出数值并补空格。
// 名称：operator<<
// 地址：0x2b3fc
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* QDebug::TEMPNAMEPLACEHOLDERVALUE(unsigned int) */

void __thiscall QDebug::operator<<(QDebug *this,uint param_1)

{
  QTextStream::operator<<(*(QTextStream **)this,param_1);
  maybeSpace(this);
  return;
}
