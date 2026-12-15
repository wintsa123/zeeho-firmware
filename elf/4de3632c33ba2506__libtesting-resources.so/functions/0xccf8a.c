// 功能：返回表达式 *(undefined4 *)this 的值。
// 名称：base
// 地址：0xccf8a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,
   std::vector<testing::TestSuite*, std::allocator<testing::TestSuite*> > > >::base() const */

undefined4 __thiscall
std::
reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
::base(reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
       *this)

{
  return *(undefined4 *)this;
}
