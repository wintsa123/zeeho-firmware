// 功能：SPUsbManagerImpl：设置 UsbTestMode。
// 名称：setUsbTestMode
// 地址：0x16bc8
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* sp_usb::SPUsbManagerImpl::setUsbTestMode(unsigned int) */

void sp_usb::SPUsbManagerImpl::setUsbTestMode(uint param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00016bce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 4) + 0x70))();
  return;
}
