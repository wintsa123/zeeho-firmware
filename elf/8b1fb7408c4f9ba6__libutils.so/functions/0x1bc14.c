// 功能：析构 LogPrinter 对象。
// 名称：~LogPrinter
// 地址：0x1bc14
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::LogPrinter::~LogPrinter() */

LogPrinter * __thiscall android::LogPrinter::~LogPrinter(LogPrinter *this)

{
  ~LogPrinter(this);
  operator_delete(this,0x14);
  return this;
}
