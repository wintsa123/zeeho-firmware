// 功能：SPUsbDeviceImpl：检查是否具有 Interface。
// 名称：hasInterface
// 地址：0x1757c
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* sp_usb::SPUsbDeviceImpl::hasInterface(unsigned int) */

undefined4 __thiscall sp_usb::SPUsbDeviceImpl::hasInterface(SPUsbDeviceImpl *this,uint param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(this + 0x34);
  iVar2 = 0;
  while( true ) {
    if (iVar2 == iVar3) {
      return 0;
    }
    uVar1 = (**(code **)**(undefined4 **)(*(int *)(this + 0x30) + iVar2 * 4))();
    if (uVar1 == param_1) break;
    iVar2 = iVar2 + 1;
  }
  return 1;
}
