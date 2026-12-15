// 功能：通过过程链接表转发对 android::sp::~sp 的调用。
// 名称：~sp
// 地址：0x1d10c
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

void __thiscall
android::sp<device::DeviceManagerNotifierDeathRecipient>::~sp
          (sp<device::DeviceManagerNotifierDeathRecipient> *this)

{
  ~sp(this);
  return;
}
