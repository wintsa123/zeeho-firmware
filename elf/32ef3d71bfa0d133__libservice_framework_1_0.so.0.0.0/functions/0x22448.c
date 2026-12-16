// 功能：构造 BnNotifierShell 对象。
// 名称：BnNotifierShell
// 地址：0x22448
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::BnNotifierShell::BnNotifierShell(android::sp<accessory::ServiceNotifyListener>&,
   android::sp<accessory::ServiceProtocol>&) */

BnNotifierShell * __thiscall
accessory::BnNotifierShell::BnNotifierShell(BnNotifierShell *this,sp *param_1,sp *param_2)

{
  android::RefBase::RefBase((RefBase *)(this + 0x1c));
  android::BnInterface<accessory::INotifierShell>::BnInterface();
  *(undefined4 *)this = 0x38a14;
  *(undefined4 *)(this + 0x1c) = 0x38ab4;
  *(undefined4 *)(this + 4) = 0x38a3c;
  *(undefined4 *)(this + 8) = 0x38a54;
  android::sp<accessory::ServiceNotifyListener>::sp
            ((sp<accessory::ServiceNotifyListener> *)(this + 0x14),param_1);
  android::sp<accessory::ServiceProtocol>::sp
            ((sp<accessory::ServiceProtocol> *)(this + 0x18),param_2);
  return this;
}
