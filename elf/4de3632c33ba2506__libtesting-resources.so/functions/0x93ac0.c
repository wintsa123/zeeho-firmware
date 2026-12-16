// 功能：通过过程链接表转发对 std::pair::pair 的调用。
// 名称：pair
// 地址：0x93ac0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::pair<char_const*,std::__cxx11::string>::pair
          (pair<char_const*,std::__cxx11::string> *this,pair *param_1)

{
  pair(this,param_1);
  return;
}
