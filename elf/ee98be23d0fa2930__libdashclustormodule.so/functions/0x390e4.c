// 功能：Api_BtDevice：设置 AudioMode。
// 名称：setAudioMode
// 地址：0x390e4
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtDevice::setAudioMode(int) */

void Api_BtDevice::setAudioMode(int param_1)

{
  if (*(int *)(param_1 + 200) == 0) {
    return;
  }
  BT936Module::AudioMode(*(int *)(param_1 + 200));
  return;
}
