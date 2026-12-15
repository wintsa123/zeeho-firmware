// 功能：basic_string：移除末尾元素。
// 名称：pop_back
// 地址：0x3eca8c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::basic_string<char, std::char_traits<char>, Aws::Crt::StlAllocator<char>
   >::pop_back() */

void __thiscall
std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::pop_back
          (basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *this)

{
  int iVar1;

  iVar1 = size(this);
  _M_erase(this,iVar1 - 1,1);
  return;
}
