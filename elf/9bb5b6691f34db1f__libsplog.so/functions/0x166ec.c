// 功能：通过过程链接表转发对 splog::LogService::~LogService 的调用。
// 名称：~LogService
// 地址：0x166ec
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

void __thiscall splog::LogService::~LogService(LogService *this)

{
  ~LogService(this);
  return;
}
