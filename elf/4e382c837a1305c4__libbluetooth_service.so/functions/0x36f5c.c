// 功能：通过过程链接表转发对 spbt::AutoConnectDroppedDevice::getInstance 的调用。
// 名称：getInstance
// 地址：0x36f5c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void spbt::AutoConnectDroppedDevice::getInstance(void)

{
  getInstance();
  return;
}
