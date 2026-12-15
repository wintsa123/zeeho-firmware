// 功能：通过过程链接表转发对 std::deque::_M_reserve_map_at_back 的调用。
// 名称：_M_reserve_map_at_back
// 地址：0x1660fc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>
::_M_reserve_map_at_back
          (deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>
           *this,uint param_1)

{
  _M_reserve_map_at_back(this,param_1);
  return;
}
