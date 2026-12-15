// 功能：QDebug 流式输出 bool：将 "true"/"false" 写入文本流并调用 maybeSpace 维护分隔空格。
// 名称：operator<<
// 地址：0x41f98520
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QDebug::TEMPNAMEPLACEHOLDERVALUE(bool) */

void __thiscall QDebug::operator<<(QDebug *this,bool param_1)

{
  char *pcVar1;

  if (param_1) {
    pcVar1 = "moduleonoff is true";
  }
  else {
    pcVar1 = "moduleonoff is false";
  }
  QTextStream::operator<<(*(QTextStream **)this,pcVar1 + 0xf);
  maybeSpace(this);
  return;
}
