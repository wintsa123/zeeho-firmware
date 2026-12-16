// 功能：构造 pair 对象。
// 名称：pair<std::__cxx11::string_const&,0u>
// 地址：0xd3fc8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::pair<std::__cxx11::string const, unsigned int>::pair<std::__cxx11::string const&,
   0u>(std::tuple<std::__cxx11::string const&>&, std::tuple<>&, std::_Index_tuple<0u>,
   std::_Index_tuple<>) */

string * std::pair<std::__cxx11::string_const,unsigned_int>::pair<std::__cxx11::string_const&,0u>
                   (string *param_1,tuple *param_2)

{
  type *ptVar1;
  string *psVar2;

  ptVar1 = get<0u,std::__cxx11::string_const&>(param_2);
  psVar2 = forward<std::__cxx11::string_const&>((type *)ptVar1);
  std::__cxx11::string::string(param_1,psVar2);
  *(undefined4 *)(param_1 + 0x18) = 0;
  return param_1;
}
