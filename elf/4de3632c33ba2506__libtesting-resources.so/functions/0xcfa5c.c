// 功能：返回表达式 *(undefined4 *)this 的值。
// 名称：base
// 地址：0xcfa5c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::reverse_iterator<__gnu_cxx::__normal_iterator<testing::Environment**,
   std::vector<testing::Environment*, std::allocator<testing::Environment*> > > >::base() const */

undefined4 __thiscall
std::
reverse_iterator<__gnu_cxx::__normal_iterator<testing::Environment**,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>>
::base(reverse_iterator<__gnu_cxx::__normal_iterator<testing::Environment**,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>>
       *this)

{
  return *(undefined4 *)this;
}
