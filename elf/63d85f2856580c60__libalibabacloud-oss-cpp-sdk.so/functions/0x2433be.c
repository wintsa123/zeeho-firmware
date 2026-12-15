// 功能：实现 __uninit_copy<std::__detail::_State<char>const*,std::__detail::_State<char>*>：清理、释放相关资源或注销对象；调用 std::__detail::_State<char> const*, std::__detail::_State<char>*>、std::__detail::_State<char>const*,std::__detail::_State<char>*>、__addressof<std::__detail::_…
// 名称：__uninit_copy<std::__detail::_State<char>const*,std::__detail::_State<char>*>
// 地址：0x2433be
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_State<char>*
   std::__uninitialized_copy<false>::__uninit_copy<std::__detail::_State<char> const*,
   std::__detail::_State<char>*>(std::__detail::_State<char> const*, std::__detail::_State<char>
   const*, std::__detail::_State<char>*) */

_State * std::__uninitialized_copy<false>::
         __uninit_copy<std::__detail::_State<char>const*,std::__detail::_State<char>*>
                   (_State *param_1,_State *param_2,_State *param_3)

{
  _State *p_Var1;
  _State *local_14;
  _State *local_c;

  local_c = param_3;
  for (local_14 = param_1; local_14 != param_2; local_14 = local_14 + 0x18) {
    p_Var1 = __addressof<std::__detail::_State<char>>(local_c);
    _Construct<std::__detail::_State<char>,std::__detail::_State<char>const&>(p_Var1,local_14);
    local_c = local_c + 0x18;
  }
  return local_c;
}
