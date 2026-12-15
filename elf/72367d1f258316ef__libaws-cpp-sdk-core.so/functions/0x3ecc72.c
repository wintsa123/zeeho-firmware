// 功能：basic_string：按下标访问元素。
// 名称：operator[]
// 地址：0x3ecc72
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::basic_string<char, std::char_traits<char>, Aws::Crt::StlAllocator<char>
   >::operator[](unsigned int) */

int __thiscall
std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::operator[]
          (basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *this,uint param_1
          )

{
  int iVar1;

  iVar1 = _M_data(this);
  return param_1 + iVar1;
}
