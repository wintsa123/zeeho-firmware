// 功能：析构 BpLogService 对象。
// 名称：~BpLogService
// 地址：0x170e8
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001708a) */
/* WARNING: Removing unreachable block (ram,0x00017084) */
/* WARNING: Removing unreachable block (ram,0x00017094) */
/* BpLogService::~BpLogService() */

BpLogService * __thiscall BpLogService::~BpLogService(BpLogService *this)

{
  *(undefined4 *)this = 0x2e3bc;
  *(undefined4 *)(this + 0x14) = 0x2e414;
  *(undefined4 *)(this + 4) = 0x2e3e4;
  android::BpInterface<splog::ILogService>::~BpInterface((BpInterface<splog::ILogService> *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x14));
  return this;
}
