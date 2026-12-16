// 功能：将 param_1 写入 this 偏移 0xc 处的字段。
// 名称：_M_capacity
// 地址：0x353758
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::basic_string<char, std::char_traits<char>, Aws::Crt::StlAllocator<char>
   >::_M_capacity(unsigned int) */

void __thiscall
std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::_M_capacity
          (basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *this,uint param_1
          )

{
  *(uint *)(this + 0xc) = param_1;
  return;
}
