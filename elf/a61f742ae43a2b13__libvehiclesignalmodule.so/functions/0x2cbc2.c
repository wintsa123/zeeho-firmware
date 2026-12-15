// 功能：向 QDebug 输出流写入整数并追加分隔空格。
// 名称：operator<<
// 地址：0x2cbc2
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* QDebug::TEMPNAMEPLACEHOLDERVALUE(int) */

void __thiscall QDebug::operator<<(QDebug *this,int param_1)

{
  QTextStream::operator<<(*(QTextStream **)this,param_1);
  maybeSpace(this);
  return;
}
