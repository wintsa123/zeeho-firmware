// 功能：析构 sp 对象。
// 名称：~sp
// 地址：0x2154e
// 组件：device_server
// 反编译器：Ghidra 12.2

/* android::sp<usb::UsbInterface>::~sp() */

sp<usb::UsbInterface> * __thiscall android::sp<usb::UsbInterface>::~sp(sp<usb::UsbInterface> *this)

{
  int *piVar1;

  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}
