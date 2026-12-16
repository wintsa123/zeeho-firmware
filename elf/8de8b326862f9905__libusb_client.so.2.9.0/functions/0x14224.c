// 功能：通过表中偏移 0x50 处的函数指针转发调用。
// 名称：configAppleEanNodeName
// 地址：0x14224
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbManager::configAppleEanNodeName(char const*) */

void usb::UsbManager::configAppleEanNodeName(char *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001422e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_00026140 + 0x50))();
  return;
}
