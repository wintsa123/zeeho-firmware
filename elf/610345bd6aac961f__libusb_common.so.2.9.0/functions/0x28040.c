// 功能：通过过程链接表转发对 libbinder.so::android::IInterface::~IInterface 的调用。
// 名称：~IInterface
// 地址：0x28040
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

void __thiscall android::IInterface::~IInterface(IInterface *this)

{
  ~IInterface(this);
  return;
}
