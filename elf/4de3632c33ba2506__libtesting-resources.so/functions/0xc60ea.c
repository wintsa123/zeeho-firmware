// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0xc60ea
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::allocator<unsigned int>::allocator() */

allocator<unsigned_int> * __thiscall
std::allocator<unsigned_int>::allocator(allocator<unsigned_int> *this)

{
  __gnu_cxx::new_allocator<unsigned_int>::new_allocator((new_allocator<unsigned_int> *)this);
  return this;
}
