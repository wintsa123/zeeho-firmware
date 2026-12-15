// 功能：返回键的原始哈希代码：_Hash_code_base::_M_h1 调用保存的 std::hash<string_view> 求值。
// 名称：_M_h1
// 地址：0x3f4fc2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hash_code_base<Aws::Crt::basic_string_view<char, std::char_traits<char> >,
   std::pair<Aws::Crt::basic_string_view<char, std::char_traits<char> > const,
   std::vector<Aws::Crt::basic_string_view<char, std::char_traits<char> >,
   Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char, std::char_traits<char> > > > >,
   std::__detail::_Select1st, std::hash<Aws::Crt::basic_string_view<char, std::char_traits<char> >
   >, std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash, false>::_M_h1() const
    */

undefined4 __thiscall
std::__detail::
_Hash_code_base<Aws::Crt::basic_string_view<char,std::char_traits<char>>,std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>,std::__detail::_Select1st,std::hash<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
::_M_h1(_Hash_code_base<Aws::Crt::basic_string_view<char,std::char_traits<char>>,std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>,std::__detail::_Select1st,std::hash<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
        *this)

{
  undefined4 uVar1;

  uVar1 = _Hashtable_ebo_helper<1,std::hash<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,true>
          ::_S_cget((_Hashtable_ebo_helper *)this);
  return uVar1;
}
