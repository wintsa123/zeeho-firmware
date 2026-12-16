// 功能：sp：执行赋值操作。
// 名称：operator=
// 地址：0x17312
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* android::sp<usb::UsbManager>::TEMPNAMEPLACEHOLDERVALUE(usb::UsbManager*) */

sp<usb::UsbManager> * __thiscall
android::sp<usb::UsbManager>::operator=(sp<usb::UsbManager> *this,UsbManager *param_1)

{
  int *piVar1;

  if (param_1 != (UsbManager *)0x0) {
    android::RefBase::incStrong(param_1 + *(int *)(*(int *)param_1 + -0xc));
  }
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *(UsbManager **)this = param_1;
  return this;
}
