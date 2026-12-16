// 功能：通过过程链接表转发对 android::BnInterface::~BnInterface 的调用。
// 名称：~BnInterface
// 地址：0x1ee90
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

void __thiscall
android::BnInterface<spbt::IBlueTooth>::~BnInterface(BnInterface<spbt::IBlueTooth> *this)

{
  ~BnInterface(this);
  return;
}
