// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x558f8
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::allocator<VideoSinkCallbacks>::~allocator() */

allocator<VideoSinkCallbacks> * __thiscall
std::allocator<VideoSinkCallbacks>::~allocator(allocator<VideoSinkCallbacks> *this)

{
  __gnu_cxx::new_allocator<VideoSinkCallbacks>::~new_allocator
            ((new_allocator<VideoSinkCallbacks> *)this);
  return this;
}
