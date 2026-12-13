// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<MediaAudioSinkCallbacks>
// 地址：0x4d234
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<MediaAudioSinkCallbacks>>::
     destroy<MediaAudioSinkCallbacks>(allocator *param_1,MediaAudioSinkCallbacks *param_2)

{
  destroy<MediaAudioSinkCallbacks>(param_1,param_2);
  return;
}
