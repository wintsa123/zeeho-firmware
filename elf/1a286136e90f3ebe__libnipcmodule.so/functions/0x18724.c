// 功能：QDebug 输出 QByteArray：在内容两侧加双引号写入输出流并补空格。
// 名称：operator<<
// 地址：0x18724
// 组件：libnipcmodule.so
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
