// 功能：通过过程链接表转发对 android::sp::~sp 的调用。
// 名称：~sp
// 地址：0x167ec
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

void __thiscall
android::sp<sp_usb::SPUsbHostCallbackWapper>::~sp(sp<sp_usb::SPUsbHostCallbackWapper> *this)

{
  ~sp(this);
  return;
}
