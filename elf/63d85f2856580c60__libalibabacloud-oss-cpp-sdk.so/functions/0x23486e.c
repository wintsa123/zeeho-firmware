// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<std::__detail::_State<char>>
// 地址：0x23486e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::vector<std::__detail::_State<char>, std::allocator<std::__detail::_State<char> >
   >::emplace_back<std::__detail::_State<char> >(std::__detail::_State<char>&&) */

void __thiscall
std::vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>::
emplace_back<std::__detail::_State<char>>
          (vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>> *this,
          _State *param_1)

{
  _State *p_Var1;
  undefined4 uVar2;
  _State *p_Var3;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar2 = end(this);
    p_Var1 = forward<std::__detail::_State<char>>((type *)param_1);
    _M_realloc_insert<std::__detail::_State<char>>(this,uVar2,p_Var1);
  }
  else {
    p_Var3 = *(_State **)(this + 4);
    p_Var1 = forward<std::__detail::_State<char>>((type *)param_1);
    allocator_traits<std::allocator<std::__detail::_State<char>>>::
    construct<std::__detail::_State<char>,std::__detail::_State<char>>
              ((allocator *)this,p_Var3,p_Var1);
    *(int *)(this + 4) = *(int *)(this + 4) + 0x18;
  }
  return;
}
