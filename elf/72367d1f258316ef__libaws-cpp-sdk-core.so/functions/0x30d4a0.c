// 功能：通过过程链接表转发对 std::__cxx11::basic_string::basic_string 的调用。
// 名称：basic_string
// 地址：0x30d4a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::basic_string
          (basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *this,
          char *param_1,uint param_2,StlAllocator *param_3)

{
  basic_string(this,param_1,param_2,param_3);
  return;
}
