// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x1dc9e
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* android::BnInterface<device::IDeviceManager>::~BnInterface() */

BnInterface<device::IDeviceManager> * __thiscall
android::BnInterface<device::IDeviceManager>::~BnInterface
          (BnInterface<device::IDeviceManager> *this)

{
  ~BnInterface(this);
  operator_delete(this,0x18);
  return this;
}
