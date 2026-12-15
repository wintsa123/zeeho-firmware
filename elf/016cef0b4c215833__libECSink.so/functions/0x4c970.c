// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<VideoSinkCallbacks>
// 地址：0x4c970
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<VideoSinkCallbacks>>::destroy<VideoSinkCallbacks>
               (allocator *param_1,VideoSinkCallbacks *param_2)

{
  destroy<VideoSinkCallbacks>(param_1,param_2);
  return;
}
