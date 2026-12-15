// 功能：解引用 __normal_iterator 以访问所指对象。
// 名称：operator*
// 地址：0xc6f86
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<testing::TestInfo* const*, std::vector<testing::TestInfo*,
   std::allocator<testing::TestInfo*> > >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
__gnu_cxx::
__normal_iterator<testing::TestInfo*const*,std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>>
::operator*(__normal_iterator<testing::TestInfo*const*,std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>>
            *this)

{
  return *(undefined4 *)this;
}
