// 功能：Optional：提供指针式成员访问。
// 名称：operator->
// 地址：0x3b34ea
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Optional<Aws::Crt::basic_string_view<char, std::char_traits<char> >
   >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
Aws::Crt::Optional<Aws::Crt::basic_string_view<char,std::char_traits<char>>>::operator->
          (Optional<Aws::Crt::basic_string_view<char,std::char_traits<char>>> *this)

{
  return *(undefined4 *)(this + 8);
}
