// 功能：通过过程链接表转发对 android::sp::~sp 的调用。
// 名称：~sp
// 地址：0x143c8
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

void __thiscall
android::sp<device::DeviceManagerNotifierItf>::~sp(sp<device::DeviceManagerNotifierItf> *this)

{
  ~sp(this);
  return;
}
