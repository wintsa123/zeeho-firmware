// 功能：通过过程链接表转发对 std::vector::emplace_back 的调用。
// 名称：emplace_back<char_const*&,char_const*>
// 地址：0x98498
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
vector<std::pair<char_const*,std::__cxx11::string>,std::allocator<std::pair<char_const*,std::__cxx11::string>>>
::emplace_back<char_const*&,char_const*>
          (vector<std::pair<char_const*,std::__cxx11::string>,std::allocator<std::pair<char_const*,std::__cxx11::string>>>
           *this,char **param_1,char **param_2)

{
  emplace_back<char_const*&,char_const*>(this,param_1,param_2);
  return;
}
