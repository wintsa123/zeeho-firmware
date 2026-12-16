// 功能：构造 ILogService 对象。
// 名称：ILogService
// 地址：0x16f78
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::ILogService::ILogService() */

ILogService * __thiscall splog::ILogService::ILogService(ILogService *this)

{
  android::IInterface::IInterface((IInterface *)this);
  *(undefined4 *)this = 0x2e730;
  *(undefined4 *)(this + 4) = 0x2e768;
  return this;
}
