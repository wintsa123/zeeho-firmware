// 功能：析构 UsbManagerNotifierProxy 对象。
// 名称：~UsbManagerNotifierProxy
// 地址：0x2de98
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002de1c) */
/* WARNING: Removing unreachable block (ram,0x0002de0a) */
/* WARNING: Removing unreachable block (ram,0x0002de12) */
/* WARNING: Removing unreachable block (ram,0x0002ddf0) */
/* usb::UsbManagerNotifierProxy::~UsbManagerNotifierProxy() */

UsbManagerNotifierProxy * __thiscall
usb::UsbManagerNotifierProxy::~UsbManagerNotifierProxy(UsbManagerNotifierProxy *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0x18)) = in_r1[1];
  *(int *)(this + *(int *)(*(int *)this + -0xc)) = in_r1[2];
  android::SortedVector<android::wp<usb::UsbManagerNotifierItf>>::~SortedVector
            ((SortedVector<android::wp<usb::UsbManagerNotifierItf>> *)(this + 0x1c));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 4));
  return this;
}
