// 功能：实现 size：检查条件或比较数据并返回判断结果；调用 usb::UsbDeviceNotifierProxy::size、__android_log_print，使用字符串 "notifier size[%zd]"，并访问全局量 DAT_000317ec，返回处理结果。
// 名称：size
// 地址：0x2fea8
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbDeviceNotifierProxy::size() */

undefined4 __thiscall usb::UsbDeviceNotifierProxy::size(UsbDeviceNotifierProxy *this)

{
  __android_log_print(4,&DAT_000317ec,"notifier size[%zd]",*(undefined4 *)(this + 0x24));
  return *(undefined4 *)(this + 0x24);
}
