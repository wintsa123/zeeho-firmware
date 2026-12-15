// 功能：QDebug 输出 int 到文本流。
// 名称：operator<<
// 地址：0x27e7c
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* QDebug::TEMPNAMEPLACEHOLDERVALUE(int) */

void __thiscall QDebug::operator<<(QDebug *this,int param_1)

{
  QTextStream::operator<<(*(QTextStream **)this,param_1);
  maybeSpace(this);
  return;
}
