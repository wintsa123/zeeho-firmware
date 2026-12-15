// 功能：析构 ILogService 对象。
// 名称：~ILogService
// 地址：0x171a6
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* virtual thunk to splog::ILogService::~ILogService() */

void __thiscall splog::ILogService::~ILogService(ILogService *this)

{
  ~ILogService(this + *(int *)(*(int *)this + -0xc));
  return;
}
