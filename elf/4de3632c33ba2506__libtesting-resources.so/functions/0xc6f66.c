// 功能：__normal_iterator：执行递增操作。
// 名称：operator++
// 地址：0xc6f66
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<testing::TestInfo* const*, std::vector<testing::TestInfo*,
   std::allocator<testing::TestInfo*> > >::TEMPNAMEPLACEHOLDERVALUE() */

__normal_iterator<testing::TestInfo*const*,std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>>
* __thiscall
__gnu_cxx::
__normal_iterator<testing::TestInfo*const*,std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>>
::operator++(__normal_iterator<testing::TestInfo*const*,std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>>
             *this)

{
  *(int *)this = *(int *)this + 4;
  return this;
}
