// 功能：构造 BpServiceShell 对象。
// 名称：BpServiceShell
// 地址：0x22ea0
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::BpServiceShell::BpServiceShell(android::sp<android::IBinder> const&,
   android::sp<accessory::ServiceProtocol>&) */

BpServiceShell * __thiscall
accessory::BpServiceShell::BpServiceShell(BpServiceShell *this,sp *param_1,sp *param_2)

{
  android::RefBase::RefBase((RefBase *)(this + 0x20));
  android::BpInterface<accessory::IServiceShell>::BpInterface
            ((BpInterface<accessory::IServiceShell> *)this,(sp *)&PTR_DAT_000393dc);
  *(undefined4 *)this = 0x3950c;
  *(undefined4 *)(this + 0x20) = 0x39558;
  *(undefined4 *)(this + 4) = 0x39528;
  android::sp<accessory::ServiceProtocol>::sp
            ((sp<accessory::ServiceProtocol> *)(this + 0x14),param_2);
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  return this;
}
