// 功能：通过过程链接表转发对 std::__cxx11::basic_string::_M_construct 的调用。
// 名称：_M_construct<char_const*>
// 地址：0x2ec840
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::
     _M_construct<char_const*>(void)

{
  _M_construct<char_const*>();
  return;
}
