// 功能：在 std::string→std::reference_wrapper<Aws::Config::Profile::SsoSession const> 的指定桶链中查找给定键的节点，返回其前驱节点指针（用于插入/删除；未找到返回 null）。
// 名称：_M_find_before_node
// 地址：0x3cd7b2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Hashtable<std::__cxx11::string, std::pair<std::__cxx11::string const,
   std::reference_wrapper<Aws::Config::Profile::SsoSession const> >,
   std::allocator<std::pair<std::__cxx11::string const,
   std::reference_wrapper<Aws::Config::Profile::SsoSession const> > >, std::__detail::_Select1st,
   std::equal_to<std::__cxx11::string >, std::hash<std::__cxx11::string >,
   std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Prime_rehash_policy, std::__detail::_Hashtable_traits<true, false, true>
   >::_M_find_before_node(unsigned int, std::__cxx11::string const&, unsigned int) const */

_Hash_node * __thiscall
std::
_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,std::allocator<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
::_M_find_before_node
          (_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,std::allocator<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
           *this,uint param_1,string *param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  _Hash_node *p_Var3;
  uint uVar4;
  _Hash_node *local_10;
  _Hash_node *local_c;

  local_c = *(_Hash_node **)(param_1 * 4 + *(int *)this);
  if (local_c == (_Hash_node *)0x0) {
    local_c = (_Hash_node *)0x0;
  }
  else {
    local_10 = *(_Hash_node **)local_c;
    while (iVar2 = __detail::
                   _Hashtable_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Hashtable_traits<true,false,true>>
                   ::_M_equals((_Hashtable_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Hashtable_traits<true,false,true>>
                                *)this,param_2,param_3,local_10), iVar2 == 0) {
      if (*(int *)local_10 == 0) {
LAB_003cd814:
        bVar1 = true;
      }
      else {
        p_Var3 = (_Hash_node *)
                 __detail::
                 _Hash_node<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,true>
                 ::_M_next((_Hash_node<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,true>
                            *)local_10);
        uVar4 = _M_bucket_index(this,p_Var3);
        if (param_1 != uVar4) goto LAB_003cd814;
        bVar1 = false;
      }
      if (bVar1) {
        return (_Hash_node *)0x0;
      }
      local_c = local_10;
      local_10 = (_Hash_node *)
                 __detail::
                 _Hash_node<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,true>
                 ::_M_next((_Hash_node<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,true>
                            *)local_10);
    }
  }
  return local_c;
}
