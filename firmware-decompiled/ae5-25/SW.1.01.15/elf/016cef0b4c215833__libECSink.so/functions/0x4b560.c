// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<MediaAudioSinkCallbacks,OALAudioSink*>
// 地址：0x4b560
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<MediaAudioSinkCallbacks>>::
     construct<MediaAudioSinkCallbacks,OALAudioSink*>
               (allocator *param_1,MediaAudioSinkCallbacks *param_2,OALAudioSink **param_3)

{
  construct<MediaAudioSinkCallbacks,OALAudioSink*>(param_1,param_2,param_3);
  return;
}
