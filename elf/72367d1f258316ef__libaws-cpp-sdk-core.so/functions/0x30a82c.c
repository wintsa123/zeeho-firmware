// 功能：通过过程链接表转发对 std::_Hashtable::_M_deallocate_buckets 的调用。
// 名称：_M_deallocate_buckets
// 地址：0x30a82c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Hashtable<Aws::Crt::basic_string_view<char,std::char_traits<char>>,std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>,Aws::Crt::StlAllocator<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>>,std::__detail::_Select1st,std::equal_to<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,std::hash<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
::_M_deallocate_buckets
          (_Hashtable<Aws::Crt::basic_string_view<char,std::char_traits<char>>,std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>,Aws::Crt::StlAllocator<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>>,std::__detail::_Select1st,std::equal_to<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,std::hash<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
           *this,_Hash_node_base **param_1,uint param_2)

{
  _M_deallocate_buckets(this,param_1,param_2);
  return;
}
