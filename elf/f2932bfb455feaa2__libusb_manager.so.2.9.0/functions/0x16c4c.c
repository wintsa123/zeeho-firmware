// 功能：SPUsbManagerImpl：移除 SupportClass。
// 名称：removeSupportClass
// 地址：0x16c4c
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* sp_usb::SPUsbManagerImpl::removeSupportClass(unsigned int) */

void sp_usb::SPUsbManagerImpl::removeSupportClass(uint param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00016c54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 4) + 0x84))();
  return;
}
