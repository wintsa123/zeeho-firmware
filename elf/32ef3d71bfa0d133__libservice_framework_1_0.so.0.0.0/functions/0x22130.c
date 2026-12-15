// 功能：构造 BpNotifierShell 对象。
// 名称：BpNotifierShell
// 地址：0x22130
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::BpNotifierShell::BpNotifierShell(android::sp<android::IBinder> const&) */

BpNotifierShell * __thiscall
accessory::BpNotifierShell::BpNotifierShell(BpNotifierShell *this,sp *param_1)

{
  android::RefBase::RefBase((RefBase *)(this + 0x18));
  android::BpInterface<accessory::INotifierShell>::BpInterface
            ((BpInterface<accessory::INotifierShell> *)this,(sp *)&PTR_DAT_0003895c);
  *(undefined4 *)this = 0x38ad8;
  *(undefined4 *)(this + 0x18) = 0x38b40;
  *(undefined4 *)(this + 4) = 0x38af8;
  *(undefined4 *)(this + 8) = 0x38b10;
  return this;
}
