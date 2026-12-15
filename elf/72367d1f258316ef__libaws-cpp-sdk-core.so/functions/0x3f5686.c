// 功能：move_iterator：执行递增操作。
// 名称：operator++
// 地址：0x3f5686
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<Aws::Crt::basic_string_view<char, std::char_traits<char>
   >*>::TEMPNAMEPLACEHOLDERVALUE() */

move_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>*> * __thiscall
std::move_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>*>::operator++
          (move_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>*> *this)

{
  *(int *)this = *(int *)this + 8;
  return this;
}
