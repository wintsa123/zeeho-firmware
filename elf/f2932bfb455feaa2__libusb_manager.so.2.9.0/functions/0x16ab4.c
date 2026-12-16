// 功能：通过表中偏移 0x38 处的函数指针转发调用。
// 名称：configAppleEanNodeName
// 地址：0x16ab4
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* sp_usb::SPUsbManagerImpl::configAppleEanNodeName(char const*) */

void sp_usb::SPUsbManagerImpl::configAppleEanNodeName(char *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00016aba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 4) + 0x38))();
  return;
}
