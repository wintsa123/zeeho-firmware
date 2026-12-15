// 功能：_Hashtable：清除内容。
// 名称：clear
// 地址：0x3c7b80
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Hashtable<Aws::Crt::basic_string_view<char, std::char_traits<char> >,
   std::pair<Aws::Crt::basic_string_view<char, std::char_traits<char> > const,
   std::vector<Aws::Crt::basic_string_view<char, std::char_traits<char> >,
   Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char, std::char_traits<char> > > > >,
   Aws::Crt::StlAllocator<std::pair<Aws::Crt::basic_string_view<char, std::char_traits<char> >
   const, std::vector<Aws::Crt::basic_string_view<char, std::char_traits<char> >,
   Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char, std::char_traits<char> > > > > >,
   std::__detail::_Select1st, std::equal_to<Aws::Crt::basic_string_view<char, std::char_traits<char>
   > >, std::hash<Aws::Crt::basic_string_view<char, std::char_traits<char> > >,
   std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Prime_rehash_policy, std::__detail::_Hashtable_traits<false, false, true>
   >::clear() */

void __thiscall
std::
_Hashtable<Aws::Crt::basic_string_view<char,std::char_traits<char>>,std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>,Aws::Crt::StlAllocator<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>>,std::__detail::_Select1st,std::equal_to<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,std::hash<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
::clear(_Hashtable<Aws::Crt::basic_string_view<char,std::char_traits<char>>,std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>,Aws::Crt::StlAllocator<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>>,std::__detail::_Select1st,std::equal_to<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,std::hash<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
        *this)

{
  _Hash_node *p_Var1;

  p_Var1 = (_Hash_node *)_M_begin(this);
  __detail::
  _Hashtable_alloc<Aws::Crt::StlAllocator<std::__detail::_Hash_node<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>,false>>>
  ::_M_deallocate_nodes
            ((_Hashtable_alloc<Aws::Crt::StlAllocator<std::__detail::_Hash_node<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>,false>>>
              *)this,p_Var1);
  memset(*(void **)(this + 4),0,*(int *)(this + 8) << 2);
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  return;
}
