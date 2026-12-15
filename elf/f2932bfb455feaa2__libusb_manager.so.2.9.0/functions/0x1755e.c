// 功能：SPUsbDeviceImpl：判断是否为 Hub。
// 名称：isHub
// 地址：0x1755e
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* sp_usb::SPUsbDeviceImpl::isHub() */

bool __thiscall sp_usb::SPUsbDeviceImpl::isHub(SPUsbDeviceImpl *this)

{
  return *(int *)(this + 0x18) == 9;
}
