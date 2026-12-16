// 功能：解引用 unique_ptr 以访问所指对象。
// 名称：operator*
// 地址：0x3ea704
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> >, std::default_delete<std::__cxx11::basic_string<char,
   std::char_traits<char>, Aws::Crt::StlAllocator<char> > > >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
std::
unique_ptr<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>,std::default_delete<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>>
::operator*(unique_ptr<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>,std::default_delete<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>>
            *this)

{
  undefined4 uVar1;

  uVar1 = get(this);
  return uVar1;
}
