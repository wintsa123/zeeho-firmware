// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x5a628
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::allocator<MediaAudioSinkCallbacks>::~allocator() */

allocator<MediaAudioSinkCallbacks> * __thiscall
std::allocator<MediaAudioSinkCallbacks>::~allocator(allocator<MediaAudioSinkCallbacks> *this)

{
  __gnu_cxx::new_allocator<MediaAudioSinkCallbacks>::~new_allocator
            ((new_allocator<MediaAudioSinkCallbacks> *)this);
  return this;
}
