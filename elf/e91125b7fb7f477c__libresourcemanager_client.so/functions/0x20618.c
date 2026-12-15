// 功能：通过过程链接表转发对 android::IInterface::~IInterface 的调用。
// 名称：~IInterface
// 地址：0x20618
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

void __thiscall android::IInterface::~IInterface(IInterface *this)

{
  ~IInterface(this);
  return;
}
