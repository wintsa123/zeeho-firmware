// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x3583ae
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<DefaultAES_CBCFactory>::~allocator() */

allocator<DefaultAES_CBCFactory> * __thiscall
std::allocator<DefaultAES_CBCFactory>::~allocator(allocator<DefaultAES_CBCFactory> *this)

{
  __gnu_cxx::new_allocator<DefaultAES_CBCFactory>::~new_allocator
            ((new_allocator<DefaultAES_CBCFactory> *)this);
  return this;
}
