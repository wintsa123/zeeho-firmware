// 功能：QDebug 输出无符号整数：把 uint 参数写入文本流并调用 maybeSpace 控制分隔。
// 名称：operator<<
// 地址：0xcd15a
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QDebug::TEMPNAMEPLACEHOLDERVALUE(unsigned int) */

void __thiscall QDebug::operator<<(QDebug *this,uint param_1)

{
  QTextStream::operator<<(*(QTextStream **)this,param_1);
  maybeSpace(this);
  return;
}
