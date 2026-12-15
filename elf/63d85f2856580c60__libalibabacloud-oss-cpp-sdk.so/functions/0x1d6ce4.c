// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x1d6ce4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator<void*>::~allocator() */

allocator<void*> * __thiscall std::allocator<void*>::~allocator(allocator<void*> *this)

{
  __gnu_cxx::new_allocator<void*>::~new_allocator((new_allocator<void*> *)this);
  return this;
}
