// 功能：析构 sp 对象。
// 名称：~sp
// 地址：0x172de
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* android::sp<sp_usb::SPUsbManagerCallbackWapper>::~sp() */

sp<sp_usb::SPUsbManagerCallbackWapper> * __thiscall
android::sp<sp_usb::SPUsbManagerCallbackWapper>::~sp(sp<sp_usb::SPUsbManagerCallbackWapper> *this)

{
  int *piVar1;

  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}
