// 功能：构造 IDeviceManager 对象。
// 名称：IDeviceManager
// 地址：0x1d9f0
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::IDeviceManager::IDeviceManager() */

IDeviceManager * __thiscall device::IDeviceManager::IDeviceManager(IDeviceManager *this)

{
  android::IInterface::IInterface((IInterface *)this);
  *(undefined4 *)this = 0x32eec;
  *(undefined4 *)(this + 4) = 0x32f38;
  return this;
}
