// 功能：解引用 move_iterator 以访问所指对象。
// 名称：operator*
// 地址：0x3f56a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<Aws::Crt::basic_string_view<char, std::char_traits<char>
   >*>::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
std::move_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>*>::operator*
          (move_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>*> *this)

{
  return *(undefined4 *)this;
}
