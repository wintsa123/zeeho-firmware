// 功能：通过过程链接表转发对 qRegisterMetaType 的调用。
// 名称：qRegisterMetaType<_BleGattRemoteDeviceInfo>
// 地址：0x2a354
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

int qRegisterMetaType<_BleGattRemoteDeviceInfo>(void)

{
  int iVar1;

  iVar1 = qRegisterMetaType<_BleGattRemoteDeviceInfo>();
  return iVar1;
}
