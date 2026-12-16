// 功能：析构 UsbDevice 对象。
// 名称：~UsbDevice
// 地址：0x2cce4
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::UsbDevice::~UsbDevice() */

void __thiscall usb::UsbDevice::~UsbDevice(UsbDevice *this)

{
  ~UsbDevice(this + *(int *)(*(int *)this + -0xc));
  return;
}
