// 功能：QDebug 输出 int：写入文本流后补空格。
// 名称：operator<<
// 地址：0x41e96fc4
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QDebug::TEMPNAMEPLACEHOLDERVALUE(int) */

void __thiscall QDebug::operator<<(QDebug *this,int param_1)

{
  QTextStream::operator<<(*(QTextStream **)this,param_1);
  maybeSpace(this);
  return;
}
