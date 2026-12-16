// 功能：SPUsbDeviceImpl：读取 Config。
// 名称：getConfig
// 地址：0x174f8
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* sp_usb::SPUsbDeviceImpl::getConfig() */

int * __thiscall sp_usb::SPUsbDeviceImpl::getConfig(SPUsbDeviceImpl *this)

{
  int *piVar1;

  piVar1 = *(int **)(this + 0x24);
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)((int)piVar1 + *(int *)(*piVar1 + -0x10));
  }
  return piVar1;
}
