// 功能：QDebug 流式输出 QString：以双引号包裹字符串写入文本流后调用 maybeSpace。
// 名称：operator<<
// 地址：0x41f9855c
// 组件：libappframework.so.1.0.0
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
