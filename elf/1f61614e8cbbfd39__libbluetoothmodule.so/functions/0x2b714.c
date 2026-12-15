// 功能：从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x299cc 尾跳到 BlueToothModuleImpl::BTIMPL_GetPbapConnectionState(void*)，本件目标 0x3b5b0。伪代码可能省略透传参数。
// 名称：btGetPbapConnectionState
// 地址：0x2b714
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btGetPbapConnectionState(_BTAddr*) */

void BlueToothModule::btGetPbapConnectionState(_BTAddr *param_1)

{
  (*(code *)&LAB_000299d0)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
