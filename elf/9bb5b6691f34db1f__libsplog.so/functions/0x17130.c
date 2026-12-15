// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x17130
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00017024) */
/* WARNING: Removing unreachable block (ram,0x00017010) */
/* WARNING: Removing unreachable block (ram,0x0001700a) */
/* WARNING: Removing unreachable block (ram,0x0001701a) */
/* WARNING: Removing unreachable block (ram,0x0001702e) */
/* android::BpInterface<splog::ILogService>::~BpInterface() */

BpInterface<splog::ILogService> * __thiscall
android::BpInterface<splog::ILogService>::~BpInterface(BpInterface<splog::ILogService> *this)

{
  *(undefined4 *)this = 0x2e198;
  *(undefined4 *)(this + 0x14) = 0x2e1f0;
  *(undefined4 *)(this + 4) = 0x2e1c0;
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 4));
  splog::ILogService::~ILogService((ILogService *)this);
  return this;
}
