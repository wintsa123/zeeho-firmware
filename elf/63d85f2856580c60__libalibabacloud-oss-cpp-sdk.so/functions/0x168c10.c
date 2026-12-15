// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<std::__detail::_State<char>>
// 地址：0x168c10
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

_State * std::__addressof<std::__detail::_State<char>>(_State *param_1)

{
  _State *p_Var1;

  p_Var1 = __addressof<std::__detail::_State<char>>(param_1);
  return p_Var1;
}
