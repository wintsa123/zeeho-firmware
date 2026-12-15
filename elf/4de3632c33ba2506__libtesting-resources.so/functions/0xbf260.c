// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0xbf260
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::allocator<char*>::~allocator() */

allocator<char*> * __thiscall std::allocator<char*>::~allocator(allocator<char*> *this)

{
  __gnu_cxx::new_allocator<char*>::~new_allocator((new_allocator<char*> *)this);
  return this;
}
