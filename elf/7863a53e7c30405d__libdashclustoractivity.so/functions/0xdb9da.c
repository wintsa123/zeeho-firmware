// 功能：QDebug 输出 long long 整数：写入 QTextStream 后调用 maybeSpace 控制分隔。
// 名称：operator<<
// 地址：0xdb9da
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QDebug::TEMPNAMEPLACEHOLDERVALUE(long long) */

void __thiscall QDebug::operator<<(QDebug *this,longlong param_1)

{
  QTextStream::operator<<(*(QTextStream **)this,param_1);
  maybeSpace(this);
  return;
}
