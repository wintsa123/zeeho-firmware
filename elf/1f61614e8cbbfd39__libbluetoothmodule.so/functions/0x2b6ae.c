// 功能：从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2a270 尾跳到 BlueToothModuleImpl::BTIMPL_Disconnect_Profile_Spp(void*)，本件目标 0x3a158。伪代码可能省略透传参数。
// 名称：btDisConnectProfileSpp
// 地址：0x2b6ae
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btDisConnectProfileSpp(_BTAddr*) */

void BlueToothModule::btDisConnectProfileSpp(_BTAddr *param_1)

{
  (*(code *)&LAB_0002a274)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
