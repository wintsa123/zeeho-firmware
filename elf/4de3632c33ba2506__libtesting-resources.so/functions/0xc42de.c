// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0xc42de
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::allocator<char*>::allocator() */

allocator<char*> * __thiscall std::allocator<char*>::allocator(allocator<char*> *this)

{
  __gnu_cxx::new_allocator<char*>::new_allocator((new_allocator<char*> *)this);
  return this;
}
