// 功能：从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2914c 尾跳到 BlueToothModuleImpl::BTAudioIMPL_SetAbsoluteVolume(_BTAddr*, unsigned char)，本件目标 0x3fe98。伪代码可能省略透传参数。
// 名称：btAudioSetAbsoluteVolume
// 地址：0x2b9a8
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btAudioSetAbsoluteVolume(_BTAddr*, unsigned char) */

void BlueToothModule::btAudioSetAbsoluteVolume(_BTAddr *param_1,uchar param_2)

{
  (*(code *)&LAB_00029150)(*(undefined4 *)(param_1 + 0x5c),param_2);
  return;
}
