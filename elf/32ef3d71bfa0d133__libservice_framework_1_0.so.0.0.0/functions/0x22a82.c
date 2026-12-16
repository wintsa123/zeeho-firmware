// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x22a82
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* android::BpInterface<accessory::IServiceShell>::~BpInterface() */

BpInterface<accessory::IServiceShell> * __thiscall
android::BpInterface<accessory::IServiceShell>::~BpInterface
          (BpInterface<accessory::IServiceShell> *this)

{
  ~BpInterface(this);
  operator_delete(this,0x1c);
  return this;
}
