// 功能：析构 UsbDevice 对象。
// 名称：~UsbDevice
// 地址：0x2ccdc
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002cc64) */
/* WARNING: Removing unreachable block (ram,0x0002cc6a) */
/* usb::UsbDevice::~UsbDevice() */

UsbDevice * __thiscall usb::UsbDevice::~UsbDevice(UsbDevice *this)

{
  *(undefined4 *)this = 0x458b4;
  *(undefined4 *)(this + 0x40) = 0x45904;
  *(undefined4 *)(this + 0x28) = 0;
  android::VectorImpl::clear();
  android::SortedVector<android::sp<usb::UsbInterface>>::~SortedVector
            ((SortedVector<android::sp<usb::UsbInterface>> *)(this + 0x2c));
  android::sp<usb::UsbConfig>::~sp((sp<usb::UsbConfig> *)(this + 0x24));
  *(undefined ***)this = &PTR___cxa_pure_virtual_0004577c;
  *(undefined **)(this + 0x40) = &DAT_000457cc;
  android::RefBase::~RefBase((RefBase *)(this + 0x40));
  return this;
}
