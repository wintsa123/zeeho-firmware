// 功能：通过过程链接表转发对 std::vector::_M_realloc_insert 的调用。
// 名称：_M_realloc_insert<char_const*&,char_const*>
// 地址：0x9b810
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
vector<std::pair<char_const*,std::__cxx11::string>,std::allocator<std::pair<char_const*,std::__cxx11::string>>>
::_M_realloc_insert<char_const*&,char_const*>(void)

{
  _M_realloc_insert<char_const*&,char_const*>();
  return;
}
