// 功能：实现 uninitialized_copy<std::__detail::_State<char>const*,std::__detail::_State<char>*>：处理相关业务逻辑；调用 std::__detail::_State<char> const*, std::__detail::_State<char>*>、std::__detail::_State<char>const*,std::__detail::_State<char>*>。
// 名称：uninitialized_copy<std::__detail::_State<char>const*,std::__detail::_State<char>*>
// 地址：0x23fb0c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__detail::_State<char>* std::uninitialized_copy<std::__detail::_State<char> const*,
   std::__detail::_State<char>*>(std::__detail::_State<char> const*, std::__detail::_State<char>
   const*, std::__detail::_State<char>*) */

_State * std::uninitialized_copy<std::__detail::_State<char>const*,std::__detail::_State<char>*>
                   (_State *param_1,_State *param_2,_State *param_3)

{
  _State *p_Var1;

  p_Var1 = __uninitialized_copy<false>::
           __uninit_copy<std::__detail::_State<char>const*,std::__detail::_State<char>*>
                     (param_1,param_2,param_3);
  return p_Var1;
}
