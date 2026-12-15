// 功能：通过表中偏移 0x6c 处的函数指针转发调用。
// 名称：power
// 地址：0x14354
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbManager::power(unsigned int, bool) */

void usb::UsbManager::power(uint param_1,bool param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001435e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_00026140 + 0x6c))(DAT_00026140,param_2);
  return;
}
