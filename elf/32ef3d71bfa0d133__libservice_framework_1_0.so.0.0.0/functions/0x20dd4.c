// 功能：通过过程链接表转发对 android::IInterface::~IInterface 的调用。
// 名称：~IInterface
// 地址：0x20dd4
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

void __thiscall android::IInterface::~IInterface(IInterface *this)

{
  ~IInterface(this);
  return;
}
