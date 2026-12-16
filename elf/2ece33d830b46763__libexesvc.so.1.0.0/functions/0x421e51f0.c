// 功能：QDebug 输出 QString：先写双引号，再写字符串内容，再写双引号，最后补自动空格。
// 名称：operator<<
// 地址：0x421e51f0
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

/* QDebug::TEMPNAMEPLACEHOLDERVALUE(QString const&) */

void __thiscall QDebug::operator<<(QDebug *this,QString *param_1)

{
  QTextStream *pQVar1;

  pQVar1 = (QTextStream *)QTextStream::operator<<(*(QTextStream **)this,'\"');
  pQVar1 = (QTextStream *)QTextStream::operator<<(pQVar1,param_1);
  QTextStream::operator<<(pQVar1,'\"');
  maybeSpace(this);
  return;
}
