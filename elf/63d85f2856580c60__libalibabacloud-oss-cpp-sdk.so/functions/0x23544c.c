// 功能：deque：在末尾就地构造元素。
// 名称：emplace_back<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>
// 地址：0x23544c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >,
   std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char> > >
   >::emplace_back<std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >
   >(std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >&&) */

void __thiscall
std::
deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>
::emplace_back<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>
          (deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>
           *this,_StateSeq *param_1)

{
  _StateSeq *p_Var1;
  _StateSeq *p_Var2;

  if (*(int *)(this + 0x18) == *(int *)(this + 0x20) + -0xc) {
    p_Var1 = forward<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>((type *)param_1);
    _M_push_back_aux<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>(this,p_Var1);
  }
  else {
    p_Var2 = *(_StateSeq **)(this + 0x18);
    p_Var1 = forward<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>((type *)param_1);
    allocator_traits<std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>::
    construct<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>
              ((allocator *)this,p_Var2,p_Var1);
    *(int *)(this + 0x18) = *(int *)(this + 0x18) + 0xc;
  }
  return;
}
