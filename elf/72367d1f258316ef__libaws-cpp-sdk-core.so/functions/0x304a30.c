// 功能：通过过程链接表转发对 __gnu_cxx::__normal_iterator::base 的调用。
// 名称：base
// 地址：0x304a30
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::
__normal_iterator<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const*,std::vector<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>,Aws::Crt::StlAllocator<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>>>
::base(__normal_iterator<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const*,std::vector<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>,Aws::Crt::StlAllocator<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>>>
       *this)

{
  base(this);
  return;
}
