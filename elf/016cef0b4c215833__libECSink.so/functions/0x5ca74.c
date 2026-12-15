// 功能：构造 AudioRecordCallbacks 对象。
// 名称：AudioRecordCallbacks
// 地址：0x5ca74
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* AudioRecordCallbacks::AudioRecordCallbacks(OALAudioSource*) */

AudioRecordCallbacks * __thiscall
AudioRecordCallbacks::AudioRecordCallbacks(AudioRecordCallbacks *this,OALAudioSource *param_1)

{
  IAudioRecordCallbacks::IAudioRecordCallbacks((IAudioRecordCallbacks *)this);
  *(undefined ***)this = &PTR__AudioRecordCallbacks_00074d1c;
  *(OALAudioSource **)(this + 4) = param_1;
  return this;
}
