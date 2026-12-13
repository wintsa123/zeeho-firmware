// 功能：析构 new_allocator 对象。
// 名称：~new_allocator
// 地址：0x55b7e
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<VideoSinkCallbacks>::~new_allocator() */

new_allocator<VideoSinkCallbacks> * __thiscall
__gnu_cxx::new_allocator<VideoSinkCallbacks>::~new_allocator
          (new_allocator<VideoSinkCallbacks> *this)

{
  return this;
}
