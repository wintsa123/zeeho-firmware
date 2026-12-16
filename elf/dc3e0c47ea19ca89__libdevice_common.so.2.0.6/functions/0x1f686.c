// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x1f686
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* android::BnInterface<device::IDeviceManagerNotifier>::~BnInterface() */

BnInterface<device::IDeviceManagerNotifier> * __thiscall
android::BnInterface<device::IDeviceManagerNotifier>::~BnInterface
          (BnInterface<device::IDeviceManagerNotifier> *this)

{
  ~BnInterface(this);
  operator_delete(this,0x18);
  return this;
}
