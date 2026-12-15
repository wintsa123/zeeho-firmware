// 功能：通过过程链接表转发对 std::vector::_M_realloc_insert 的调用。
// 名称：_M_realloc_insert<char*>
// 地址：0x9abd4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall std::vector<char*,std::allocator<char*>>::_M_realloc_insert<char*>(void)

{
  _M_realloc_insert<char*>();
  return;
}
