// 功能：BnNotifierShell：发送 Notify。
// 名称：sendNotify
// 地址：0x21ce0
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* non-virtual thunk to
   accessory::BnNotifierShell::sendNotify(android::sp<accessory::ServiceNotify>&) */

void __thiscall accessory::BnNotifierShell::sendNotify(BnNotifierShell *this,sp *param_1)

{
  sendNotify((sp *)(this + -4));
  return;
}
