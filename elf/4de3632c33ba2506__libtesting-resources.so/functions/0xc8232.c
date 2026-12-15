// 功能：构造 reverse_iterator 对象。
// 名称：reverse_iterator
// 地址：0xc8232
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,
   std::vector<testing::TestSuite*, std::allocator<testing::TestSuite*> > >
   >::reverse_iterator(__gnu_cxx::__normal_iterator<testing::TestSuite**,
   std::vector<testing::TestSuite*, std::allocator<testing::TestSuite*> > >) */

reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
* __thiscall
std::
reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
::reverse_iterator(reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
                   *this,undefined4 param_2)

{
  *(undefined4 *)this = param_2;
  return this;
}
