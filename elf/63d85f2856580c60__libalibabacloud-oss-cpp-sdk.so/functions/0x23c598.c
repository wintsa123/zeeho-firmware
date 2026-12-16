// 功能：实现 __uninitialized_copy_a<std::__detail::_State<char>const*,std::__detail::_State<char>*,std::__deta…：复制、移动或整理数据；调用 std::__detail::_State<char>*, std::__detail::_State<char> >、std::__detail::_State<char>*,std::__detail::_State<char>>、std::__detail::_State<c…
// 名称：__uninitialized_copy_a<std::__detail::_State<char>const*,std::__detail::_State<char>*,std::__detail::_State<char>>
// 地址：0x23c598
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__detail::_State<char>* std::__uninitialized_copy_a<std::__detail::_State<char> const*,
   std::__detail::_State<char>*, std::__detail::_State<char> >(std::__detail::_State<char> const*,
   std::__detail::_State<char> const*, std::__detail::_State<char>*,
   std::allocator<std::__detail::_State<char> >&) */

_State * std::
         __uninitialized_copy_a<std::__detail::_State<char>const*,std::__detail::_State<char>*,std::__detail::_State<char>>
                   (_State *param_1,_State *param_2,_State *param_3,allocator *param_4)

{
  _State *p_Var1;

  p_Var1 = uninitialized_copy<std::__detail::_State<char>const*,std::__detail::_State<char>*>
                     (param_1,param_2,param_3);
  return p_Var1;
}
