// 功能：通过过程链接表转发对 std::__uninitialized_move_if_noexcept_a 的调用。
// 名称：__uninitialized_move_if_noexcept_a<std::__detail::_State<char>*,std::__detail::_State<char>*,std::allocator<std::__detail::_State<char>>>
// 地址：0x169dc8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

_State * std::
         __uninitialized_move_if_noexcept_a<std::__detail::_State<char>*,std::__detail::_State<char>*,std::allocator<std::__detail::_State<char>>>
                   (_State *param_1,_State *param_2,_State *param_3,allocator *param_4)

{
  _State *p_Var1;

  p_Var1 = __uninitialized_move_if_noexcept_a<std::__detail::_State<char>*,std::__detail::_State<char>*,std::allocator<std::__detail::_State<char>>>
                     (param_1,param_2,param_3,param_4);
  return p_Var1;
}
