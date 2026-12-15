// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x5a6ea
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::allocator<NavAudioSinkCallbacks>::~allocator() */

allocator<NavAudioSinkCallbacks> * __thiscall
std::allocator<NavAudioSinkCallbacks>::~allocator(allocator<NavAudioSinkCallbacks> *this)

{
  __gnu_cxx::new_allocator<NavAudioSinkCallbacks>::~new_allocator
            ((new_allocator<NavAudioSinkCallbacks> *)this);
  return this;
}
