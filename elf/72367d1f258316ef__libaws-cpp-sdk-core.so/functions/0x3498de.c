// 功能：构造 pair 对象。
// 名称：pair<int_const&,0u>
// 地址：0x3498de
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pair<int const, std::__cxx11::string >::pair<int const&, 0u>(std::tuple<int const&>&,
   std::tuple<>&, std::_Index_tuple<0u>, std::_Index_tuple<>) */

int * std::pair<int_const,std::__cxx11::string>::pair<int_const&,0u>(int *param_1,tuple *param_2)

{
  type *ptVar1;
  int *piVar2;

  ptVar1 = get<0u,int_const&>(param_2);
  piVar2 = forward<int_const&>((type *)ptVar1);
  *param_1 = *piVar2;
  std::__cxx11::string::string((string *)(param_1 + 1));
  return param_1;
}
