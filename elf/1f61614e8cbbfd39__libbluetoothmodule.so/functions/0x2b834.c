// 功能：从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2a174 尾跳到 BlueToothModuleImpl::BTPhoneIMPL_activateVoiceRecognition(void*)，本件目标 0x3e2c4。伪代码可能省略透传参数。
// 名称：btPhoneActivateVoiceRecognition
// 地址：0x2b834
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btPhoneActivateVoiceRecognition(_BTAddr*) */

void BlueToothModule::btPhoneActivateVoiceRecognition(_BTAddr *param_1)

{
  (*(code *)&LAB_0002a178)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
