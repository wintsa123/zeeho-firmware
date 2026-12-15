// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0xc0a1a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::allocator<double>::~allocator() */

allocator<double> * __thiscall std::allocator<double>::~allocator(allocator<double> *this)

{
  __gnu_cxx::new_allocator<double>::~new_allocator((new_allocator<double> *)this);
  return this;
}
