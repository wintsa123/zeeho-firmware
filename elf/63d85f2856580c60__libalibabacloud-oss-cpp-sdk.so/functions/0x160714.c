// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>
// 地址：0x160714
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::
     allocator_traits<std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>::
     destroy<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>
               (allocator *param_1,_StateSeq *param_2)

{
  destroy<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>(param_1,param_2);
  return;
}
