// 功能：通过过程链接表转发对 std::deque::_M_push_back_aux 的调用。
// 名称：_M_push_back_aux<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>
// 地址：0x15b8f0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>
::_M_push_back_aux<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>
          (deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>
           *this,_StateSeq *param_1)

{
  _M_push_back_aux<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>(this,param_1);
  return;
}
