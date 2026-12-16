// 功能：从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x29f9c 尾跳到 BlueToothModuleImpl::BTAudioIMPL_doPreviousGroup(void*)，本件目标 0x3f700。伪代码可能省略透传参数。
// 名称：btAudioDoPreviousGroup
// 地址：0x2b918
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btAudioDoPreviousGroup(_BTAddr*) */

void BlueToothModule::btAudioDoPreviousGroup(_BTAddr *param_1)

{
  (*(code *)&LAB_00029fa0)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
