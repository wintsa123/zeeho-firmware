// 功能：通过表中偏移 100 处的函数指针转发调用。
// 名称：requestHiCarNcmSwitch
// 地址：0x142d8
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbManager::requestHiCarNcmSwitch(unsigned int, char const*, unsigned int) */

void usb::UsbManager::requestHiCarNcmSwitch(uint param_1,char *param_2,uint param_3)

{
                    /* WARNING: Could not recover jumptable at 0x000142ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_00026140 + 100))();
  return;
}
