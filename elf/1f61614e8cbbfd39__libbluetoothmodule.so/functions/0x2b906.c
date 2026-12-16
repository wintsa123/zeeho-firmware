// 功能：从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x299a4 尾跳到 BlueToothModuleImpl::BTAudioIMPL_getAvrcpPlayerAppSettingValue(void*)，本件目标 0x3f4e4。伪代码可能省略透传参数。
// 名称：btAudioGetAvrcpPlayerAppSettingValue
// 地址：0x2b906
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btAudioGetAvrcpPlayerAppSettingValue(_BTAddr*) */

void BlueToothModule::btAudioGetAvrcpPlayerAppSettingValue(_BTAddr *param_1)

{
  (*(code *)&LAB_000299a8)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
