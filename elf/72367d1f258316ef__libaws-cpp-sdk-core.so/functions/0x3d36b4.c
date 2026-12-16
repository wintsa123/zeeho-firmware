// 功能：把新节点插入 std::string→std::reference_wrapper<Aws::Config::Profile::SsoSession const> 的桶链首：若目标桶为空，将节点接到全局链首并更新旧首节点所属桶；否则插入桶首节点之后。
// 名称：_M_insert_bucket_begin
// 地址：0x3d36b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Hashtable<std::__cxx11::string, std::pair<std::__cxx11::string const,
   std::reference_wrapper<Aws::Config::Profile::SsoSession const> >,
   std::allocator<std::pair<std::__cxx11::string const,
   std::reference_wrapper<Aws::Config::Profile::SsoSession const> > >, std::__detail::_Select1st,
   std::equal_to<std::__cxx11::string >, std::hash<std::__cxx11::string >,
   std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Prime_rehash_policy, std::__detail::_Hashtable_traits<true, false, true>
   >::_M_insert_bucket_begin(unsigned int, std::__detail::_Hash_node<std::pair<std::__cxx11::string
   const, std::reference_wrapper<Aws::Config::Profile::SsoSession const> >, true>*) */

void __thiscall
std::
_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,std::allocator<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
::_M_insert_bucket_begin
          (_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,std::allocator<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
           *this,uint param_1,_Hash_node *param_2)

{
  _Hash_node *p_Var1;
  int iVar2;
  int iVar3;

  if (*(int *)(param_1 * 4 + *(int *)this) == 0) {
    *(undefined4 *)param_2 = *(undefined4 *)(this + 8);
    *(_Hash_node **)(this + 8) = param_2;
    if (*(int *)param_2 != 0) {
      iVar3 = *(int *)this;
      p_Var1 = (_Hash_node *)
               __detail::
               _Hash_node<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,true>
               ::_M_next((_Hash_node<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,true>
                          *)param_2);
      iVar2 = _M_bucket_index(this,p_Var1);
      *(_Hash_node **)(iVar2 * 4 + iVar3) = param_2;
    }
    *(_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,std::allocator<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
      **)(param_1 * 4 + *(int *)this) = this + 8;
  }
  else {
    *(undefined4 *)param_2 = **(undefined4 **)(param_1 * 4 + *(int *)this);
    **(undefined4 **)(param_1 * 4 + *(int *)this) = param_2;
  }
  return;
}
