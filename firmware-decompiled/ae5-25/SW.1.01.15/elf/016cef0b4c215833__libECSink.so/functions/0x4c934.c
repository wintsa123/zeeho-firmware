// 功能：通过过程链接表转发对 AudioRecordCallbacks::AudioRecordCallbacks 的调用。
// 名称：AudioRecordCallbacks
// 地址：0x4c934
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
AudioRecordCallbacks::AudioRecordCallbacks(AudioRecordCallbacks *this,OALAudioSource *param_1)

{
  AudioRecordCallbacks(this,param_1);
  return;
}
