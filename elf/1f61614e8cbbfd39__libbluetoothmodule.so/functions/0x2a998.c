// 功能：通过过程链接表转发对 DeviceListBluetooth::deleteBtDevice 的调用。
// 名称：deleteBtDevice
// 地址：0x2a998
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void DeviceListBluetooth::deleteBtDevice(ulonglong param_1)

{
  deleteBtDevice(param_1);
  return;
}
