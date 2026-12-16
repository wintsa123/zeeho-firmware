// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x21ed8
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* virtual thunk to android::BpInterface<accessory::INotifierShell>::~BpInterface() */

void __thiscall
android::BpInterface<accessory::INotifierShell>::~BpInterface
          (BpInterface<accessory::INotifierShell> *this)

{
  ~BpInterface(this + *(int *)(*(int *)this + -0xc));
  return;
}
