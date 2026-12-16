// 功能：DeviceManager：读取 ServerVersion。
// 名称：getServerVersion
// 地址：0x12a1c
// 组件：libdevice_client.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::DeviceManager::getServerVersion() */

DeviceManager * __thiscall device::DeviceManager::getServerVersion(DeviceManager *this)

{
  (**(code **)(*DAT_00024114 + 0x2c))();
  return this;
}
