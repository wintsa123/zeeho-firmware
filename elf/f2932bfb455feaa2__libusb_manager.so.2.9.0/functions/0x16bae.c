// 功能：通过表中偏移 0x5c 处的函数指针转发调用。
// 名称：getUsbDeviceCount
// 地址：0x16bae
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* sp_usb::SPUsbManagerImpl::getUsbDeviceCount() */

void __thiscall sp_usb::SPUsbManagerImpl::getUsbDeviceCount(SPUsbManagerImpl *this)

{
                    /* WARNING: Could not recover jumptable at 0x00016bb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 4) + 0x5c))();
  return;
}
