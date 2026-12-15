// 功能：读取并返回 this 偏移 0x1c 处的字段。
// 名称：operator*
// 地址：0x400d2a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Optional<std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> > >::TEMPNAMEPLACEHOLDERVALUE() const & */

undefined4 __thiscall
Aws::Crt::
Optional<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>::
operator*(Optional<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>
          *this)

{
  return *(undefined4 *)(this + 0x1c);
}
