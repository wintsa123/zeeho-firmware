// 功能：向 QDebug 输出流写入布尔值对应的 true/false 文本并补分隔空格。
// 名称：operator<<
// 地址：0x17084
// 组件：libotamodule.so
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
