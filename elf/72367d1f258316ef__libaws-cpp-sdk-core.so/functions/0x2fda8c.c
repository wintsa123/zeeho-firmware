// 功能：通过过程链接表转发对 Aws::Crt::Optional::value 的调用。
// 名称：value
// 地址：0x2fda8c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Crt::
Optional<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>::
value(Optional<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>
      *this)

{
  value(this);
  return;
}
