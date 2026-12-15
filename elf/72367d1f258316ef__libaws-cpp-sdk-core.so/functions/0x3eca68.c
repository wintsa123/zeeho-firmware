// 功能：basic_string：访问末尾元素。
// 名称：back
// 地址：0x3eca68
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::basic_string<char, std::char_traits<char>, Aws::Crt::StlAllocator<char> >::back()
    */

undefined4 __thiscall
std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::back
          (basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *this)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = size(this);
  uVar2 = operator[](this,iVar1 - 1);
  return uVar2;
}
