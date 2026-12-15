// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x22c2a
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* android::BnInterface<accessory::IServiceShell>::~BnInterface() */

BnInterface<accessory::IServiceShell> * __thiscall
android::BnInterface<accessory::IServiceShell>::~BnInterface
          (BnInterface<accessory::IServiceShell> *this)

{
  ~BnInterface(this);
  operator_delete(this,0x18);
  return this;
}
