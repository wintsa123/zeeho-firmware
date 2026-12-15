// 功能：通过表中偏移 0x38 处的函数指针转发调用。
// 名称：aoaModeSwitchFilter
// 地址：0x1414c
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbManager::aoaModeSwitchFilter(char const*) */

void usb::UsbManager::aoaModeSwitchFilter(char *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00014156. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_00026140 + 0x38))();
  return;
}
