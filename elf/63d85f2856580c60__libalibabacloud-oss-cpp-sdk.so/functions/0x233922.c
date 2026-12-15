// 功能：deque：移除末尾元素。
// 名称：pop_back
// 地址：0x233922
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >,
   std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char> > > >::pop_back() */

void __thiscall
std::
deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>
::pop_back(deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>
           *this)

{
  if (*(int *)(this + 0x18) == *(int *)(this + 0x1c)) {
    _M_pop_back_aux(this);
  }
  else {
    *(int *)(this + 0x18) = *(int *)(this + 0x18) + -0xc;
    allocator_traits<std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>::
    destroy<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>
              ((allocator *)this,*(_StateSeq **)(this + 0x18));
  }
  return;
}
