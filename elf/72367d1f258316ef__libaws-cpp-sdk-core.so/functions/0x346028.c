// 功能：tuple<const string&> 的索引 0 访问器：经 _M_head 返回保存的 const string 引用地址。
// 名称：__get_helper<0u,std::__cxx11::string_const&>
// 地址：0x346028
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::string const& std::__get_helper<0u, std::__cxx11::string
   const&>(std::_Tuple_impl<0u, std::__cxx11::string const&>&) */

string * std::__get_helper<0u,std::__cxx11::string_const&>(_Tuple_impl *param_1)

{
  string *psVar1;

  psVar1 = (string *)_Tuple_impl<0u,std::__cxx11::string_const&>::_M_head(param_1);
  return psVar1;
}
