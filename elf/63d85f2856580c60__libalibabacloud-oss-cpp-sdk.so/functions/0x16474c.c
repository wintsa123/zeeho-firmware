// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>const&>
// 地址：0x16474c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::
     allocator_traits<std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>::
     construct<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>const&>
               (allocator *param_1,_StateSeq *param_2,_StateSeq *param_3)

{
  construct<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>const&>
            (param_1,param_2,param_3);
  return;
}
