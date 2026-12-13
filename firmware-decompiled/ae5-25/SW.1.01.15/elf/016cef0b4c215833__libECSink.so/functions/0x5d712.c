// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<AudioRecordCallbacks,OALAudioSource*>
// 地址：0x5d712
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<AudioRecordCallbacks>::construct<AudioRecordCallbacks,
   OALAudioSource*>(AudioRecordCallbacks*, OALAudioSource*&&) */

void __thiscall
__gnu_cxx::new_allocator<AudioRecordCallbacks>::construct<AudioRecordCallbacks,OALAudioSource*>
          (new_allocator<AudioRecordCallbacks> *this,AudioRecordCallbacks *param_1,
          OALAudioSource **param_2)

{
  OALAudioSource **ppOVar1;
  AudioRecordCallbacks *this_00;
  OALAudioSource *pOVar2;

  ppOVar1 = std::forward<OALAudioSource*>((type *)param_2);
  pOVar2 = *ppOVar1;
  this_00 = operator_new(8,param_1);
  AudioRecordCallbacks::AudioRecordCallbacks(this_00,pOVar2);
  return;
}
