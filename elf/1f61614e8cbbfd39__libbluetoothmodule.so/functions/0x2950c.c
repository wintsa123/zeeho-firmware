// 功能：通过过程链接表转发对 DeviceListBluetooth::DeviceListBluetooth 的调用。
// 名称：DeviceListBluetooth
// 地址：0x2950c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void __thiscall
DeviceListBluetooth::DeviceListBluetooth(DeviceListBluetooth *this,BlueToothModule *param_1)

{
  DeviceListBluetooth(this,param_1);
  return;
}
