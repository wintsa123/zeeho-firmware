// 功能：实现 getUsbSerialNumber[abi:cxx11]：查询、读取或获取所需数据；调用 usb::UsbManager::getUsbSerialNumber_abi_cxx11_，操作全局量 DAT_00026140，返回处理结果，反编译提示：通过 *DAT_00026140 + 0x68 处的函数指针间接调用。
// 名称：getUsbSerialNumber[abi:cxx11]
// 地址：0x14304
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbManager::getUsbSerialNumber[abi:cxx11](unsigned int) */

uint usb::UsbManager::getUsbSerialNumber_abi_cxx11_(uint param_1)

{
  (**(code **)(*DAT_00026140 + 0x68))();
  return param_1;
}
