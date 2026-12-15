// 功能：SPUsbManagerImpl：添加 SupportClass。
// 名称：addSupportClass
// 地址：0x16c30
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* sp_usb::SPUsbManagerImpl::addSupportClass(unsigned int) */

void sp_usb::SPUsbManagerImpl::addSupportClass(uint param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00016c38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 4) + 0x80))();
  return;
}
