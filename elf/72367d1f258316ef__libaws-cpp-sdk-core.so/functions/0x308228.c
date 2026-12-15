// 功能：通过过程链接表转发对 std::__cxx11::basic_string::_M_local_data 的调用。
// 名称：_M_local_data
// 地址：0x308228
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::_M_local_data
          (basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *this)

{
  _M_local_data(this);
  return;
}
