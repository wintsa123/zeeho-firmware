// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x358646
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<DefaultSecureRandFactory>::~allocator() */

allocator<DefaultSecureRandFactory> * __thiscall
std::allocator<DefaultSecureRandFactory>::~allocator(allocator<DefaultSecureRandFactory> *this)

{
  __gnu_cxx::new_allocator<DefaultSecureRandFactory>::~new_allocator
            ((new_allocator<DefaultSecureRandFactory> *)this);
  return this;
}
