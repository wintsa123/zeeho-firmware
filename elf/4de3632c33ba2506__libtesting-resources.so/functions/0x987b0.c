// 功能：通过过程链接表转发对 std::vector::vector 的调用。
// 名称：vector<char_const*const*,void>
// 地址：0x987b0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
vector<char_const*const*,void>
          (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this,char **param_1,
          char **param_2,allocator *param_3)

{
  vector<char_const*const*,void>(this,param_1,param_2,param_3);
  return;
}
