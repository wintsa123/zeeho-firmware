// 功能：析构 LogService 对象。
// 名称：~LogService
// 地址：0x17822
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::LogService::~LogService() */

LogService * __thiscall splog::LogService::~LogService(LogService *this)

{
  ~LogService(this);
  operator_delete(this,0x468);
  return this;
}
