// 功能：QDebug 输出 const void* 指针重载：写指针表示并 maybeSpace。
// 名称：operator<<
// 地址：0x33768
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QDebug::TEMPNAMEPLACEHOLDERVALUE(void const*) */

void __thiscall QDebug::operator<<(QDebug *this,void *param_1)

{
  QTextStream::operator<<(*(QTextStream **)this,param_1);
  maybeSpace(this);
  return;
}
