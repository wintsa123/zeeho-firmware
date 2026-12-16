// 功能：构造 BnNotifierShell 对象。
// 名称：BnNotifierShell
// 地址：0x224d4
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::BnNotifierShell::BnNotifierShell(android::sp<accessory::ServiceNotifyListener>&,
   android::sp<accessory::ServiceProtocol>&) */

BnNotifierShell * __thiscall
accessory::BnNotifierShell::BnNotifierShell(BnNotifierShell *this,sp *param_1,sp *param_2)

{
  undefined4 uVar1;
  sp *in_r3;
  int iVar2;

  android::BnInterface<accessory::INotifierShell>::BnInterface();
  iVar2 = *(int *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 0x40);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = uVar1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 0x48);
  android::sp<accessory::ServiceNotifyListener>::sp
            ((sp<accessory::ServiceNotifyListener> *)(this + 0x14),param_2);
  android::sp<accessory::ServiceProtocol>::sp((sp<accessory::ServiceProtocol> *)(this + 0x18),in_r3)
  ;
  return this;
}
