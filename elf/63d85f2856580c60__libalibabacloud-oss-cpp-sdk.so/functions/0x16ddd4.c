// 功能：通过过程链接表转发对 std::__niter_base 的调用。
// 名称：__niter_base<std::__cxx11::regex_traits<char>::_RegexMask*>
// 地址：0x16ddd4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

_RegexMask * std::__niter_base<std::__cxx11::regex_traits<char>::_RegexMask*>(_RegexMask *param_1)

{
  _RegexMask *p_Var1;

  p_Var1 = __niter_base<std::__cxx11::regex_traits<char>::_RegexMask*>(param_1);
  return p_Var1;
}
