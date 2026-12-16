// 功能：通过过程链接表转发对 android::wp::wp 的调用。
// 名称：wp<usb::UsbHostNotifierWapper>
// 地址：0x281a4
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

void __thiscall
android::wp<usb::UsbHostNotifierItf>::wp<usb::UsbHostNotifierWapper>
          (wp<usb::UsbHostNotifierItf> *this,sp *param_1)

{
  wp<usb::UsbHostNotifierWapper>(this,param_1);
  return;
}
