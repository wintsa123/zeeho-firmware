// 功能：从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2af5c 尾跳到 BlueToothModuleImpl::BTAudioIMPL_setCurrentPlayer(void*, unsigned short)，本件目标 0x3f878。伪代码可能省略透传参数。
// 名称：btAudioSetCurrentPlayer
// 地址：0x2b92a
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btAudioSetCurrentPlayer(_BTAddr*, unsigned short) */

void BlueToothModule::btAudioSetCurrentPlayer(_BTAddr *param_1,ushort param_2)

{
  (*(code *)&LAB_0002af60)(*(undefined4 *)(param_1 + 0x5c),param_2);
  return;
}
