// 功能：析构 BnServiceShell 对象。
// 名称：~BnServiceShell
// 地址：0x2378c
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00023720) */
/* WARNING: Removing unreachable block (ram,0x0002371a) */
/* WARNING: Removing unreachable block (ram,0x0002372a) */
/* accessory::BnServiceShell::~BnServiceShell() */

BnServiceShell * __thiscall accessory::BnServiceShell::~BnServiceShell(BnServiceShell *this)

{
  *(undefined4 *)this = 0x39464;
  *(undefined4 *)(this + 0x1c) = 0x394e8;
  *(undefined4 *)(this + 4) = 0x39488;
  android::sp<accessory::ServiceNotifier>::~sp((sp<accessory::ServiceNotifier> *)(this + 0x18));
  android::sp<accessory::ServiceProtocol>::~sp((sp<accessory::ServiceProtocol> *)(this + 0x14));
  android::sp<accessory::ServiceBase>::~sp((sp<accessory::ServiceBase> *)(this + 0x10));
  android::BnInterface<accessory::IServiceShell>::~BnInterface
            ((BnInterface<accessory::IServiceShell> *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x1c));
  return this;
}
