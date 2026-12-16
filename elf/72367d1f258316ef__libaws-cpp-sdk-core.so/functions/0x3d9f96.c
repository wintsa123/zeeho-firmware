// 功能：构造 StlAllocator 对象。
// 名称：StlAllocator<std::__detail::_Hash_node<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>,false>>
// 地址：0x3d9f96
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::StlAllocator<std::__detail::_Hash_node_base*>::StlAllocator<std::__detail::_Hash_node<std::pair<Aws::Crt::basic_string_view<char,
   std::char_traits<char> > const, std::vector<Aws::Crt::basic_string_view<char,
   std::char_traits<char> >, Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,
   std::char_traits<char> > > > >, false>
   >(Aws::Crt::StlAllocator<std::__detail::_Hash_node<std::pair<Aws::Crt::basic_string_view<char,
   std::char_traits<char> > const, std::vector<Aws::Crt::basic_string_view<char,
   std::char_traits<char> >, Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,
   std::char_traits<char> > > > >, false> > const&) */

StlAllocator<std::__detail::_Hash_node_base*> * __thiscall
Aws::Crt::StlAllocator<std::__detail::_Hash_node_base*>::
StlAllocator<std::__detail::_Hash_node<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>,false>>
          (StlAllocator<std::__detail::_Hash_node_base*> *this,StlAllocator *param_1)

{
  std::allocator<std::__detail::_Hash_node_base*>::
  allocator<std::__detail::_Hash_node<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>,false>>
            ((allocator *)this);
  *(undefined4 *)this = *(undefined4 *)param_1;
  return this;
}
