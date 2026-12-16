// 功能：_Hash_code_base：计算哈希桶索引。
// 名称：_M_bucket_index
// 地址：0x3f5252
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hash_code_base<Aws::Crt::basic_string_view<char, std::char_traits<char> >,
   std::pair<Aws::Crt::basic_string_view<char, std::char_traits<char> > const,
   std::vector<Aws::Crt::basic_string_view<char, std::char_traits<char> >,
   Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char, std::char_traits<char> > > > >,
   std::__detail::_Select1st, std::hash<Aws::Crt::basic_string_view<char, std::char_traits<char> >
   >, std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   false>::_M_bucket_index(Aws::Crt::basic_string_view<char, std::char_traits<char> > const&,
   unsigned int, unsigned int) const */

undefined4 __thiscall
std::__detail::
_Hash_code_base<Aws::Crt::basic_string_view<char,std::char_traits<char>>,std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>,std::__detail::_Select1st,std::hash<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
::_M_bucket_index(_Hash_code_base<Aws::Crt::basic_string_view<char,std::char_traits<char>>,std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>,std::__detail::_Select1st,std::hash<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
                  *this,basic_string_view *param_1,uint param_2,uint param_3)

{
  _Mod_range_hashing *this_00;
  undefined4 uVar1;

  this_00 = (_Mod_range_hashing *)_M_h2(this);
  uVar1 = _Mod_range_hashing::operator()(this_00,param_2,param_3);
  return uVar1;
}
