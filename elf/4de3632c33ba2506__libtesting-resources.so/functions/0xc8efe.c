// 功能：构造 new_allocator 对象。
// 名称：new_allocator
// 地址：0xc8efe
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<char*>::new_allocator() */

new_allocator<char*> * __thiscall
__gnu_cxx::new_allocator<char*>::new_allocator(new_allocator<char*> *this)

{
  return this;
}
