// 功能：析构 UsbDeviceNotifierProxy 对象。
// 名称：~UsbDeviceNotifierProxy
// 地址：0x3010c
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00030090) */
/* WARNING: Removing unreachable block (ram,0x0003007e) */
/* WARNING: Removing unreachable block (ram,0x00030086) */
/* WARNING: Removing unreachable block (ram,0x00030064) */
/* usb::UsbDeviceNotifierProxy::~UsbDeviceNotifierProxy() */

UsbDeviceNotifierProxy * __thiscall
usb::UsbDeviceNotifierProxy::~UsbDeviceNotifierProxy(UsbDeviceNotifierProxy *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0x20)) = in_r1[1];
  *(int *)(this + *(int *)(*(int *)this + -0xc)) = in_r1[2];
  android::SortedVector<android::wp<usb::UsbDeviceNotifierItf>>::~SortedVector
            ((SortedVector<android::wp<usb::UsbDeviceNotifierItf>> *)(this + 0x1c));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 4));
  return this;
}
