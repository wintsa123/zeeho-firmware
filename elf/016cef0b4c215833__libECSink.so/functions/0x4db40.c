// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<NavAudioSinkCallbacks>
// 地址：0x4db40
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<NavAudioSinkCallbacks>>::destroy<NavAudioSinkCallbacks>
               (allocator *param_1,NavAudioSinkCallbacks *param_2)

{
  destroy<NavAudioSinkCallbacks>(param_1,param_2);
  return;
}
