// 功能：QDebug::operator<<(long)：QDebug 输出 long 值；转发给 QTextStream::operator<<(*(QTextStream**)this,param_1) 后调用 maybeSpace 补空格。
// 名称：operator<<
// 地址：0xf76e8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QDebug::TEMPNAMEPLACEHOLDERVALUE(long) */

void __thiscall QDebug::operator<<(QDebug *this,long param_1)

{
  QTextStream::operator<<(*(QTextStream **)this,param_1);
  maybeSpace(this);
  return;
}
