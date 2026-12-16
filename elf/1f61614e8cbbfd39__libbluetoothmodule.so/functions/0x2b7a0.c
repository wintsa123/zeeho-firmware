// 功能：从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2993c 尾跳到 BlueToothModuleImpl::BTIMPL_GetDeviceUuid(void*, _BtSrvUuid*)，本件目标 0x3cb00。伪代码可能省略透传参数。
// 名称：btGetDeviceUuid
// 地址：0x2b7a0
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btGetDeviceUuid(_BTAddr*, _BtSrvUuid*) */

void BlueToothModule::btGetDeviceUuid(_BTAddr *param_1,_BtSrvUuid *param_2)

{
  (*(code *)&LAB_00029940)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
