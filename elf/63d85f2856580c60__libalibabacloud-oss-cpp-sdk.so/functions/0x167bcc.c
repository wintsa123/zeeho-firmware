// 功能：通过过程链接表转发对 std::__uninitialized_copy::__uninit_copy 的调用。
// 名称：__uninit_copy<std::__detail::_State<char>const*,std::__detail::_State<char>*>
// 地址：0x167bcc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

_State * std::__uninitialized_copy<false>::
         __uninit_copy<std::__detail::_State<char>const*,std::__detail::_State<char>*>
                   (_State *param_1,_State *param_2,_State *param_3)

{
  _State *p_Var1;

  p_Var1 = __uninit_copy<std::__detail::_State<char>const*,std::__detail::_State<char>*>
                     (param_1,param_2,param_3);
  return p_Var1;
}
