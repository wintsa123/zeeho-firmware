// 功能：构造 BnInterface 对象。
// 名称：BnInterface
// 地址：0x1dbb4
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* android::BnInterface<device::IDeviceManager>::BnInterface() */

BnInterface<device::IDeviceManager> * __thiscall
android::BnInterface<device::IDeviceManager>::BnInterface(BnInterface<device::IDeviceManager> *this)

{
  device::IDeviceManager::IDeviceManager((IDeviceManager *)this);
  android::BBinder::BBinder((BBinder *)(this + 4));
  *(undefined4 *)this = 0x32804;
  *(undefined4 *)(this + 0x10) = 0x328a4;
  *(undefined4 *)(this + 4) = 0x32844;
  return this;
}
