// 功能：构造 _Node_iterator_base 对象。
// 名称：_Node_iterator_base
// 地址：0x3ce142
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Node_iterator_base<std::pair<Aws::Crt::basic_string_view<char,
   std::char_traits<char> > const, std::vector<Aws::Crt::basic_string_view<char,
   std::char_traits<char> >, Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,
   std::char_traits<char> > > > >,
   false>::_Node_iterator_base(std::__detail::_Hash_node<std::pair<Aws::Crt::basic_string_view<char,
   std::char_traits<char> > const, std::vector<Aws::Crt::basic_string_view<char,
   std::char_traits<char> >, Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,
   std::char_traits<char> > > > >, false>*) */

_Node_iterator_base<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>,false>
* __thiscall
std::__detail::
_Node_iterator_base<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>,false>
::_Node_iterator_base
          (_Node_iterator_base<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>,false>
           *this,_Hash_node *param_1)

{
  *(_Hash_node **)this = param_1;
  return this;
}
