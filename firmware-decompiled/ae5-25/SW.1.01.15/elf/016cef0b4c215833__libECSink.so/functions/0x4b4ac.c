// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<VideoSinkCallbacks>
// 地址：0x4b4ac
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<VideoSinkCallbacks>::destroy<VideoSinkCallbacks>
          (new_allocator<VideoSinkCallbacks> *this,VideoSinkCallbacks *param_1)

{
  destroy<VideoSinkCallbacks>(this,param_1);
  return;
}
