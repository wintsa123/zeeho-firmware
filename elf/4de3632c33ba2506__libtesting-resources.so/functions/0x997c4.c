// 功能：通过过程链接表转发对 std::reverse_iterator::reverse_iterator 的调用。
// 名称：reverse_iterator
// 地址：0x997c4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
::reverse_iterator(reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
                   *this,reverse_iterator *param_1)

{
  reverse_iterator(this,param_1);
  return;
}
