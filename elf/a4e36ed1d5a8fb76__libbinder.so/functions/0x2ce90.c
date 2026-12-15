// 功能：析构 LogTextOutput 对象。
// 名称：~LogTextOutput
// 地址：0x2ce90
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::LogTextOutput::~LogTextOutput() */

LogTextOutput * __thiscall android::LogTextOutput::~LogTextOutput(LogTextOutput *this)

{
  *(undefined ***)this = &PTR__LogTextOutput_00045178;
  BufferedTextOutput::~BufferedTextOutput((BufferedTextOutput *)this);
  return this;
}
