// 功能：从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2a4a0 尾跳到 BlueToothModuleImpl::BTIMPL_GetSppConnectionState(void*)，本件目标 0x3b678。伪代码可能省略透传参数。
// 名称：btGetSppConnectionState
// 地址：0x2b71a
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btGetSppConnectionState(_BTAddr*) */

void BlueToothModule::btGetSppConnectionState(_BTAddr *param_1)

{
  (*(code *)&LAB_0002a4a4)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
