// 功能：通过过程链接表转发对 std::__cxx11::basic_string::operator[] 的调用。
// 名称：operator[]
// 地址：0x2f259c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::operator[]
          (basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *this,uint param_1
          )

{
  operator[](this,param_1);
  return;
}
