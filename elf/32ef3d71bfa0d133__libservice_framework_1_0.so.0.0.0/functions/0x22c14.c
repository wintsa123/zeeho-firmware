// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x22c14
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* virtual thunk to android::BnInterface<accessory::IServiceShell>::~BnInterface() */

void __thiscall
android::BnInterface<accessory::IServiceShell>::~BnInterface
          (BnInterface<accessory::IServiceShell> *this)

{
  ~BnInterface(this + *(int *)(*(int *)this + -0xc));
  return;
}
