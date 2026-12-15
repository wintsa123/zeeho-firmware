// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<std::__cxx11::regex_traits<char>::_RegexMask>
// 地址：0x1622e0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __gnu_cxx::new_allocator<std::__cxx11::regex_traits<char>::_RegexMask>::
     destroy<std::__cxx11::regex_traits<char>::_RegexMask>(_RegexMask *param_1)

{
  destroy<std::__cxx11::regex_traits<char>::_RegexMask>(param_1);
  return;
}
