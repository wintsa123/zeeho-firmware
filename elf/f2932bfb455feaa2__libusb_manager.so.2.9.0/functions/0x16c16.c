// 功能：SPUsbManagerImpl：设置 MaxHubTier。
// 名称：setMaxHubTier
// 地址：0x16c16
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* sp_usb::SPUsbManagerImpl::setMaxHubTier(unsigned int) */

void sp_usb::SPUsbManagerImpl::setMaxHubTier(uint param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00016c1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 4) + 0x7c))();
  return;
}
