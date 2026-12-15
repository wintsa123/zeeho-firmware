// 功能：直接返回，伪代码中未见其他操作。
// 名称：__iterator_category<__gnu_cxx::__normal_iterator<testing::TestProperty*,std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>>>
// 地址：0xcb82e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::iterator_traits<__gnu_cxx::__normal_iterator<testing::TestProperty*,
   std::vector<testing::TestProperty, std::allocator<testing::TestProperty> > > >::iterator_category
   std::__iterator_category<__gnu_cxx::__normal_iterator<testing::TestProperty*,
   std::vector<testing::TestProperty, std::allocator<testing::TestProperty> > >
   >(__gnu_cxx::__normal_iterator<testing::TestProperty*, std::vector<testing::TestProperty,
   std::allocator<testing::TestProperty> > > const&) */

void std::
     __iterator_category<__gnu_cxx::__normal_iterator<testing::TestProperty*,std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>>>
               (__normal_iterator *param_1)

{
  return;
}
