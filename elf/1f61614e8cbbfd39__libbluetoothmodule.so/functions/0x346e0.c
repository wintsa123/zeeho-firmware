// 功能：析构 DeviceListBluetooth 对象。
// 名称：~DeviceListBluetooth
// 地址：0x346e0
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* DeviceListBluetooth::~DeviceListBluetooth() */

DeviceListBluetooth * __thiscall
DeviceListBluetooth::~DeviceListBluetooth(DeviceListBluetooth *this)

{
  ~DeviceListBluetooth(this);
  operator_delete(this);
  return this;
}
