// 功能：通过表中偏移 0x2c 处的函数指针转发调用。
// 名称：configHostEnumFeature
// 地址：0x140e0
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbManager::configHostEnumFeature(unsigned int, bool) */

void usb::UsbManager::configHostEnumFeature(uint param_1,bool param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000140ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_00026140 + 0x2c))(DAT_00026140,param_2);
  return;
}
