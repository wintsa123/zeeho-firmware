// 功能：析构 LogService 对象。
// 名称：~LogService
// 地址：0x17838
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* virtual thunk to splog::LogService::~LogService() */

void __thiscall splog::LogService::~LogService(LogService *this)

{
  ~LogService(this + *(int *)(*(int *)this + -0xc));
  return;
}
