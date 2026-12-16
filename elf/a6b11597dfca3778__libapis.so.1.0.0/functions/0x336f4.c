// 功能：QDebug 输出 bool：写 "true" 或 "false" 后调用 maybeSpace 补分隔空格。
// 名称：operator<<
// 地址：0x336f4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QDebug::TEMPNAMEPLACEHOLDERVALUE(bool) */

void __thiscall QDebug::operator<<(QDebug *this,bool param_1)

{
  char *pcVar1;

  if (param_1) {
    pcVar1 = "true";
  }
  else {
    pcVar1 = "false";
  }
  QTextStream::operator<<(*(QTextStream **)this,pcVar1);
  maybeSpace(this);
  return;
}
