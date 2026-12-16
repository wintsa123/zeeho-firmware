// 功能：通过过程链接表转发对 __gnu_cxx::__normal_iterator::operator++ 的调用。
// 名称：operator++
// 地址：0x96184
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::
__normal_iterator<testing::Environment*const*,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>
::operator++(__normal_iterator<testing::Environment*const*,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>
             *this)

{
  operator++(this);
  return;
}
