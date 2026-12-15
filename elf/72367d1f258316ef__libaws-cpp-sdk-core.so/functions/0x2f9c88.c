// 功能：通过过程链接表转发对 std::__cxx11::basic_string::capacity 的调用。
// 名称：capacity
// 地址：0x2f9c88
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::capacity
          (basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *this)

{
  capacity(this);
  return;
}
