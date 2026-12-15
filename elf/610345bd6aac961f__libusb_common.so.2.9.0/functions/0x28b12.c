// 功能：实现 getServerVersion：查询、读取或获取所需数据；调用 usb::BnUsbManager::getServerVersion，返回处理结果。
// 名称：getServerVersion
// 地址：0x28b12
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BnUsbManager::getServerVersion() */

void usb::BnUsbManager::getServerVersion(void)

{
  int in_r1;

  (**(code **)(*(int *)((int)*(int **)(in_r1 + 0x80) + *(int *)(**(int **)(in_r1 + 0x80) + -0xa4)) +
              0x68))();
  return;
}
