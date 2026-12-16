// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<std::__detail::_State<char>,std::__detail::_State<char>const&>
// 地址：0x2453d6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<std::__detail::_State<char>, std::__detail::_State<char>
   const&>(std::__detail::_State<char>*, std::__detail::_State<char> const&) */

void std::_Construct<std::__detail::_State<char>,std::__detail::_State<char>const&>
               (_State *param_1,_State *param_2)

{
  _State *p_Var1;
  _State<char> *this;

  p_Var1 = forward<std::__detail::_State<char>const&>((type *)param_2);
  this = operator_new(0x18,param_1);
  __detail::_State<char>::_State(this,p_Var1);
  return;
}
