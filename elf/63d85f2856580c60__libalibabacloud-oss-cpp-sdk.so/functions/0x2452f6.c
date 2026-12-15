// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x2452f6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<std::__detail::_State<char>, std::allocator<std::__detail::_State<char> >
   >::~vector() */

vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>> * __thiscall
std::vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>::~vector
          (vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>> *this)

{
  allocator *paVar1;
  _State *p_Var2;
  _State *p_Var3;

  p_Var2 = *(_State **)this;
  p_Var3 = *(_State **)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>::
           _M_get_Tp_allocator((_Vector_base<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>
                                *)this);
  _Destroy<std::__detail::_State<char>*,std::__detail::_State<char>>(p_Var2,p_Var3,paVar1);
  _Vector_base<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>::
  ~_Vector_base((_Vector_base<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>
                 *)this);
  return this;
}
