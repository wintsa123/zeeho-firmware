// 功能：调用 _Destroy_aux<false>::__destroy 逐个析构 [first,last) 区间内的 std::string。
// 名称：_Destroy<std::__cxx11::string*>
// 地址：0xc8eae
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<std::__cxx11::string*>(std::__cxx11::string*, std::__cxx11::string*) */

void std::_Destroy<std::__cxx11::string*>(string *param_1,string *param_2)

{
  _Destroy_aux<false>::__destroy<std::__cxx11::string*>(param_1,param_2);
  return;
}
