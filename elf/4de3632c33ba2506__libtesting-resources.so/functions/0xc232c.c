// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0xc232c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::allocator<testing::TestInfo*>::~allocator() */

allocator<testing::TestInfo*> * __thiscall
std::allocator<testing::TestInfo*>::~allocator(allocator<testing::TestInfo*> *this)

{
  __gnu_cxx::new_allocator<testing::TestInfo*>::~new_allocator
            ((new_allocator<testing::TestInfo*> *)this);
  return this;
}
