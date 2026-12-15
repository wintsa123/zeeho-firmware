// 功能：QDebug 输出 unsigned short：经 QTextStream 输出数值并补空格。
// 名称：operator<<
// 地址：0x2b3d4
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* QDebug::TEMPNAMEPLACEHOLDERVALUE(unsigned short) */

void __thiscall QDebug::operator<<(QDebug *this,ushort param_1)

{
  QTextStream::operator<<(*(QTextStream **)this,param_1);
  maybeSpace(this);
  return;
}
