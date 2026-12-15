// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<std::__detail::_State<char>,std::__detail::_State<char>>
// 地址：0x2398ac
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::__detail::_State<char>
   >::construct<std::__detail::_State<char>, std::__detail::_State<char>
   >(std::__detail::_State<char>*, std::__detail::_State<char>&&) */

void __thiscall
__gnu_cxx::new_allocator<std::__detail::_State<char>>::
construct<std::__detail::_State<char>,std::__detail::_State<char>>
          (new_allocator<std::__detail::_State<char>> *this,_State *param_1,_State *param_2)

{
  _State *p_Var1;
  _State<char> *this_00;

  p_Var1 = std::forward<std::__detail::_State<char>>((type *)param_2);
  this_00 = operator_new(0x18,param_1);
  std::__detail::_State<char>::_State(this_00,p_Var1);
  return;
}
