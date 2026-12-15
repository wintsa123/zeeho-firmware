// 功能：从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2a724 尾跳到 BlueToothModuleImpl::BTPhoneIMPL_deactivateVoiceRecognition(void*)，本件目标 0x3e400。伪代码可能省略透传参数。
// 名称：btPhoneDeactivateVoiceRecognition
// 地址：0x2b83a
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btPhoneDeactivateVoiceRecognition(_BTAddr*) */

void BlueToothModule::btPhoneDeactivateVoiceRecognition(_BTAddr *param_1)

{
  (*(code *)&LAB_0002a728)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
