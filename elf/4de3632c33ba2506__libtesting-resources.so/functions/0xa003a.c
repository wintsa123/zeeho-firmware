// 功能：销毁单个 pair<char const*,string>* 元素（空指针安全）。
// 名称：_Destroy<std::pair<char_const*,std::__cxx11::string>*>
// 地址：0xa003a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<std::pair<char const*, std::__cxx11::string >*>(std::pair<char const*,
   std::__cxx11::string >*, std::pair<char const*, std::__cxx11::string >*) */

void std::_Destroy<std::pair<char_const*,std::__cxx11::string>*>(pair *param_1,pair *param_2)

{
  _Destroy_aux<false>::__destroy<std::pair<char_const*,std::__cxx11::string>*>(param_1,param_2);
  return;
}
