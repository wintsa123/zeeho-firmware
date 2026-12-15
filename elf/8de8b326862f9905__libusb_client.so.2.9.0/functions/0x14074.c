// 功能：通过表中偏移 0x10 处的函数指针转发调用。
// 名称：startup
// 地址：0x14074
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbManager::startup() */

void usb::UsbManager::startup(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001407e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_00026140 + 0x10))();
  return;
}
