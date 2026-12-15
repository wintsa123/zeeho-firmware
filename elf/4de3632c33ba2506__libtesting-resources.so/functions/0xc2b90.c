// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0xc2b90
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::allocator<testing::Environment*>::~allocator() */

allocator<testing::Environment*> * __thiscall
std::allocator<testing::Environment*>::~allocator(allocator<testing::Environment*> *this)

{
  __gnu_cxx::new_allocator<testing::Environment*>::~new_allocator
            ((new_allocator<testing::Environment*> *)this);
  return this;
}
