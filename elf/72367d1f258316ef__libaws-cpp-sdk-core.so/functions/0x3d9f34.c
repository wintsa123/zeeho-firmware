// 功能：返回 Aws::Crt::basic_string_view<char >→std::vector<Aws::Crt::basic_string_view<char >, Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char > > > 的节点分配器（将 value 分配器 rebind 到 _Hash_node<pair<Aws::Crt::basic_string_view<char > const, std::vector<Aws::Crt::basic_string_view<char >, Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char > > >>, false> 后的副本）。
// 名称：_M_node_allocator
// 地址：0x3d9f34
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hashtable_alloc<Aws::Crt::StlAllocator<std::__detail::_Hash_node<std::pair<Aws::Crt::basic_string_view<char,
   std::char_traits<char> > const, std::vector<Aws::Crt::basic_string_view<char,
   std::char_traits<char> >, Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,
   std::char_traits<char> > > > >, false> > >::_M_node_allocator() */

undefined4 __thiscall
std::__detail::
_Hashtable_alloc<Aws::Crt::StlAllocator<std::__detail::_Hash_node<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>,false>>>
::_M_node_allocator(_Hashtable_alloc<Aws::Crt::StlAllocator<std::__detail::_Hash_node<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>,false>>>
                    *this)

{
  undefined4 uVar1;

  uVar1 = _Hashtable_ebo_helper<0,Aws::Crt::StlAllocator<std::__detail::_Hash_node<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>,false>>,false>
          ::_S_get((_Hashtable_ebo_helper *)this);
  return uVar1;
}
