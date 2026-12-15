// 功能：通过过程链接表转发对 std::deque::push_back 的调用。
// 名称：push_back
// 地址：0x161bf0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>
::push_back(deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>
            *this,_StateSeq *param_1)

{
  push_back(this,param_1);
  return;
}
