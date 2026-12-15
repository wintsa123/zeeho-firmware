// 功能：通过过程链接表转发对 std::reverse_iterator::operator++ 的调用。
// 名称：operator++
// 地址：0x9c950
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
::operator++(reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
             *this)

{
  operator++(this);
  return;
}
