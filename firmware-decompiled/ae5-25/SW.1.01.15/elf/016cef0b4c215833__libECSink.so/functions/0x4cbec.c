// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<AudioRecordCallbacks,OALAudioSource*>
// 地址：0x4cbec
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<AudioRecordCallbacks>>::
     construct<AudioRecordCallbacks,OALAudioSource*>
               (allocator *param_1,AudioRecordCallbacks *param_2,OALAudioSource **param_3)

{
  construct<AudioRecordCallbacks,OALAudioSource*>(param_1,param_2,param_3);
  return;
}
