// 功能：构造 BpInterface 对象。
// 名称：BpInterface
// 地址：0x22d20
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* android::BpInterface<accessory::IServiceShell>::BpInterface(android::sp<android::IBinder> const&)
    */

sp * android::BpInterface<accessory::IServiceShell>::BpInterface(sp *param_1)

{
  android::RefBase::RefBase((RefBase *)(param_1 + 0x14));
  accessory::IServiceShell::IServiceShell((IServiceShell *)param_1);
  android::BpRefBase::BpRefBase((BpRefBase *)(param_1 + 4),(sp *)&PTR_DAT_00038c9c);
  *(undefined4 *)param_1 = 0x38cb8;
  *(undefined4 *)(param_1 + 0x14) = 0x38d04;
  *(undefined4 *)(param_1 + 4) = 0x38cd4;
  return param_1;
}
