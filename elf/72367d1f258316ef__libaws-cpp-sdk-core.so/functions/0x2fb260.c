// 功能：通过过程链接表转发对 std::__get_helper 的调用。
// 名称：__get_helper<3u,std::__cxx11::string,bool>
// 地址：0x2fb260
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

string * std::__get_helper<3u,std::__cxx11::string,bool>(_Tuple_impl *param_1)

{
  string *psVar1;

  psVar1 = __get_helper<3u,std::__cxx11::string,bool>(param_1);
  return psVar1;
}
