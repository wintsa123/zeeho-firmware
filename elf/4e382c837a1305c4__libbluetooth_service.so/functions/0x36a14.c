// 功能：通过过程链接表转发对 spbt::ProfileConnectManager::init 的调用。
// 名称：init
// 地址：0x36a14
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void spbt::ProfileConnectManager::init(void)

{
  init();
  return;
}
