// 功能：QDebug 将 const char* 转成 UTF-8 QString 输出后释放临时对象。
// 名称：operator<<
// 地址：0x169de
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* QDebug::TEMPNAMEPLACEHOLDERVALUE(char const*) */

void __thiscall QDebug::operator<<(QDebug *this,char *param_1)

{
  QTextStream *this_00;
  char *pcStack_14;

  this_00 = *(QTextStream **)this;
  pcStack_14 = param_1;
  QString::fromUtf8((QString *)&pcStack_14,param_1,-1);
  QTextStream::operator<<(this_00,(QString *)&pcStack_14);
  QString::~QString((QString *)&pcStack_14);
  maybeSpace(this);
  return;
}
