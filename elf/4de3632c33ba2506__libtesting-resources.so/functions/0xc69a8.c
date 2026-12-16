// 功能：原样返回传入的 this。
// 名称：base
// 地址：0xc69a8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<testing::TestProperty*, std::vector<testing::TestProperty,
   std::allocator<testing::TestProperty> > >::base() const */

__normal_iterator<testing::TestProperty*,std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>>
* __thiscall
__gnu_cxx::
__normal_iterator<testing::TestProperty*,std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>>
::base(__normal_iterator<testing::TestProperty*,std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>>
       *this)

{
  return this;
}
