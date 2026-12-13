// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x5cd64
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::allocator<AudioRecordCallbacks>::~allocator() */

allocator<AudioRecordCallbacks> * __thiscall
std::allocator<AudioRecordCallbacks>::~allocator(allocator<AudioRecordCallbacks> *this)

{
  __gnu_cxx::new_allocator<AudioRecordCallbacks>::~new_allocator
            ((new_allocator<AudioRecordCallbacks> *)this);
  return this;
}
