// 功能：BpInterface：处理 AsBinder 事件。
// 名称：onAsBinder
// 地址：0x2d2ce
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* android::BpInterface<usb::IUsbManagerNotifier>::onAsBinder() */

undefined4 __thiscall
android::BpInterface<usb::IUsbManagerNotifier>::onAsBinder
          (BpInterface<usb::IUsbManagerNotifier> *this)

{
  return *(undefined4 *)(this + 8);
}
