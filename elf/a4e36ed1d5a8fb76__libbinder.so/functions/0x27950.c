// 功能：通过过程链接表转发对 android::LogTextOutput::~LogTextOutput 的调用。
// 名称：~LogTextOutput
// 地址：0x27950
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall android::LogTextOutput::~LogTextOutput(LogTextOutput *this)

{
  ~LogTextOutput(this);
  return;
}
