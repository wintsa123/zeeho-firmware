// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<AudioRecordCallbacks,OALAudioSource*>
// 地址：0x4c2ec
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<AudioRecordCallbacks>::construct<AudioRecordCallbacks,OALAudioSource*>
          (new_allocator<AudioRecordCallbacks> *this,AudioRecordCallbacks *param_1,
          OALAudioSource **param_2)

{
  construct<AudioRecordCallbacks,OALAudioSource*>(this,param_1,param_2);
  return;
}
