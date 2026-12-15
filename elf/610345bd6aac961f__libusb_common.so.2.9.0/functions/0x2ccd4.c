// 功能：析构 UsbDevice 对象。
// 名称：~UsbDevice
// 地址：0x2ccd4
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002ccc2) */
/* WARNING: Removing unreachable block (ram,0x0002ccb0) */
/* WARNING: Removing unreachable block (ram,0x0002ccb8) */
/* WARNING: Removing unreachable block (ram,0x0002cca2) */
/* usb::UsbDevice::~UsbDevice() */

UsbDevice * __thiscall usb::UsbDevice::~UsbDevice(UsbDevice *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  *(undefined4 *)(this + 0x28) = 0;
  android::VectorImpl::clear();
  android::SortedVector<android::sp<usb::UsbInterface>>::~SortedVector
            ((SortedVector<android::sp<usb::UsbInterface>> *)(this + 0x2c));
  android::sp<usb::UsbConfig>::~sp((sp<usb::UsbConfig> *)(this + 0x24));
  iVar1 = in_r1[1];
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[2];
  return this;
}
