// 功能：返回std::tuple 内部访问第 3 个元素（std::string）的引用，供 std::get<3> 从存储元组中取值。
// 名称：__get_helper<3u,std::__cxx11::string,bool>
// 地址：0x3e749e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::string& std::__get_helper<3u, std::__cxx11::string, bool>(std::_Tuple_impl<3u,
   std::__cxx11::string, bool>&) */

string * std::__get_helper<3u,std::__cxx11::string,bool>(_Tuple_impl *param_1)

{
  string *psVar1;

  psVar1 = (string *)_Tuple_impl<3u,std::__cxx11::string,bool>::_M_head(param_1);
  return psVar1;
}
