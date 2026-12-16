// 功能：销毁单个 pair<char const*,string> 元素。
// 名称：_Destroy<std::pair<char_const*,std::__cxx11::string>>
// 地址：0xa0298
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<std::pair<char const*, std::__cxx11::string > >(std::pair<char const*,
   std::__cxx11::string >*) */

void std::_Destroy<std::pair<char_const*,std::__cxx11::string>>(pair *param_1)

{
  pair<char_const*,std::__cxx11::string>::~pair((pair<char_const*,std::__cxx11::string> *)param_1);
  return;
}
