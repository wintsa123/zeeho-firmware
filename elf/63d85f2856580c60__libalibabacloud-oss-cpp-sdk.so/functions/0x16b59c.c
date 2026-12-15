// 功能：通过过程链接表转发对 std::deque::_M_destroy_data 的调用。
// 名称：_M_destroy_data
// 地址：0x16b59c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::
     deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>
     ::_M_destroy_data(void)

{
  _M_destroy_data();
  return;
}
