// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x35823e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<DefaultSHA256Factory>::~allocator() */

allocator<DefaultSHA256Factory> * __thiscall
std::allocator<DefaultSHA256Factory>::~allocator(allocator<DefaultSHA256Factory> *this)

{
  __gnu_cxx::new_allocator<DefaultSHA256Factory>::~new_allocator
            ((new_allocator<DefaultSHA256Factory> *)this);
  return this;
}
