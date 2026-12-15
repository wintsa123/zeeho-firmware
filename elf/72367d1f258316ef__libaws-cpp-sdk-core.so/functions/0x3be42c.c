// 功能：_Insert：插入元素。
// 名称：insert<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,void>
// 地址：0x3be42c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pair<std::__detail::_Node_iterator<std::pair<std::__cxx11::string const,
   std::reference_wrapper<Aws::Config::Profile::SsoSession const> >, false, true>, bool>
   std::__detail::_Insert<std::__cxx11::string, std::pair<std::__cxx11::string const,
   std::reference_wrapper<Aws::Config::Profile::SsoSession const> >,
   std::allocator<std::pair<std::__cxx11::string const,
   std::reference_wrapper<Aws::Config::Profile::SsoSession const> > >, std::__detail::_Select1st,
   std::equal_to<std::__cxx11::string >, std::hash<std::__cxx11::string >,
   std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Prime_rehash_policy, std::__detail::_Hashtable_traits<true, false, true>,
   false>::insert<std::pair<std::__cxx11::string const,
   std::reference_wrapper<Aws::Config::Profile::SsoSession const> >,
   void>(std::pair<std::__cxx11::string const,
   std::reference_wrapper<Aws::Config::Profile::SsoSession const> >&&) */

pair * std::__detail::
       _Insert<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,std::allocator<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,false>
       ::
       insert<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,void>
                 (pair *param_1)

{
  undefined4 uVar1;
  _Insert_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,std::allocator<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
  *in_r1;
  type *in_r2;

  uVar1 = _Insert_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,std::allocator<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
          ::_M_conjure_hashtable(in_r1);
  forward<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>>
            (in_r2);
  _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,std::allocator<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
  ::
  _M_emplace<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>>
            (param_1,uVar1);
  return param_1;
}
