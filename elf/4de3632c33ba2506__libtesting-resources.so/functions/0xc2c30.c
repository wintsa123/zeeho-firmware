// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0xc2c30
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::allocator<testing::TestSuite*>::~allocator() */

allocator<testing::TestSuite*> * __thiscall
std::allocator<testing::TestSuite*>::~allocator(allocator<testing::TestSuite*> *this)

{
  __gnu_cxx::new_allocator<testing::TestSuite*>::~new_allocator
            ((new_allocator<testing::TestSuite*> *)this);
  return this;
}
