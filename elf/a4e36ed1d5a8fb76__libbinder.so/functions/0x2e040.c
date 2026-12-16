// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x2e040
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002dfec) */
/* WARNING: Removing unreachable block (ram,0x0002dfd8) */
/* WARNING: Removing unreachable block (ram,0x0002dfd2) */
/* WARNING: Removing unreachable block (ram,0x0002dfe2) */
/* WARNING: Removing unreachable block (ram,0x0002dff6) */
/* android::BpInterface<android::IServiceManager>::~BpInterface() */

BpInterface<android::IServiceManager> * __thiscall
android::BpInterface<android::IServiceManager>::~BpInterface
          (BpInterface<android::IServiceManager> *this)

{
  *(undefined4 *)this = 0x453b4;
  *(undefined4 *)(this + 0x14) = 0x45410;
  *(undefined4 *)(this + 4) = 0x453e0;
  BpRefBase::~BpRefBase((BpRefBase *)(this + 4));
  IServiceManager::~IServiceManager((IServiceManager *)this);
  return this;
}
