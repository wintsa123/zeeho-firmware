// 功能：向 QDebug 流输出带双引号的 QByteArray 并补分隔空格。
// 名称：operator<<
// 地址：0x369c0
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* QDebug::TEMPNAMEPLACEHOLDERVALUE(QByteArray const&) */

void __thiscall QDebug::operator<<(QDebug *this,QByteArray *param_1)

{
  QTextStream *pQVar1;

  pQVar1 = (QTextStream *)QTextStream::operator<<(*(QTextStream **)this,'\"');
  pQVar1 = (QTextStream *)QTextStream::operator<<(pQVar1,param_1);
  QTextStream::operator<<(pQVar1,'\"');
  maybeSpace(this);
  return;
}
