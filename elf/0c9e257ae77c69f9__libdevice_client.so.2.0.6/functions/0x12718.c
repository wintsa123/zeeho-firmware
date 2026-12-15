// 功能：通过过程链接表转发对 device::DeviceManager::~DeviceManager 的调用。
// 名称：~DeviceManager
// 地址：0x12718
// 组件：libdevice_client.so.2.0.6
// 反编译器：Ghidra 12.2

void __thiscall device::DeviceManager::~DeviceManager(DeviceManager *this)

{
  ~DeviceManager(this);
  return;
}
