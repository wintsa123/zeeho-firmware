// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x21ed0
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00021e72) */
/* WARNING: Removing unreachable block (ram,0x00021e62) */
/* WARNING: Removing unreachable block (ram,0x00021e52) */
/* WARNING: Removing unreachable block (ram,0x00021e58) */
/* WARNING: Removing unreachable block (ram,0x00021e68) */
/* WARNING: Removing unreachable block (ram,0x00021e7c) */
/* android::BpInterface<accessory::INotifierShell>::~BpInterface() */

BpInterface<accessory::INotifierShell> * __thiscall
android::BpInterface<accessory::INotifierShell>::~BpInterface
          (BpInterface<accessory::INotifierShell> *this)

{
  *(undefined4 *)this = 0x37ff0;
  *(undefined4 *)(this + 0x18) = 0x38058;
  *(undefined4 *)(this + 4) = 0x38010;
  *(undefined4 *)(this + 8) = 0x38028;
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 8));
  accessory::INotifierShell::~INotifierShell((INotifierShell *)this);
  return this;
}
