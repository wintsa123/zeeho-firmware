// 功能：从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2ae00 尾跳到 BlueToothModuleImpl::BTAudioIMPL_getAudioStatus(void*)，本件目标 0x3f374。伪代码可能省略透传参数。
// 名称：btAudioGetAudioStatus
// 地址：0x2b8e8
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btAudioGetAudioStatus(_BTAddr*) */

void BlueToothModule::btAudioGetAudioStatus(_BTAddr *param_1)

{
  (*(code *)&LAB_0002ae04)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
