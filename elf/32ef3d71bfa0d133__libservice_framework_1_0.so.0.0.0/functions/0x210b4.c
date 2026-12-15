// 功能：通过过程链接表转发对 android::BnInterface::~BnInterface 的调用。
// 名称：~BnInterface
// 地址：0x210b4
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

void __thiscall
android::BnInterface<accessory::IServiceShell>::~BnInterface
          (BnInterface<accessory::IServiceShell> *this)

{
  ~BnInterface(this);
  return;
}
