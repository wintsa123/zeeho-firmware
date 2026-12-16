// 功能：原样返回传入的 param_2。
// 名称：__niter_wrap<std::__cxx11::string*>
// 地址：0x1f42c6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::string* std::__niter_wrap<std::__cxx11::string*>(std::__cxx11::string* const&,
   std::__cxx11::string*) */

string * std::__niter_wrap<std::__cxx11::string*>(string **param_1,string *param_2)

{
  return param_2;
}
