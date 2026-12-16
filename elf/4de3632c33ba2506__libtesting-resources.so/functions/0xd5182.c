// 功能：重建 unordered_set<string> 的桶数组：先分配新桶并清零，再遍历现有结点按新桶数重新计算桶索引并重建链表头。
// 名称：_M_rehash_aux
// 地址：0xd5182
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Hashtable<std::__cxx11::string, std::__cxx11::string, std::allocator<std::__cxx11::string
   >, std::__detail::_Identity, std::equal_to<std::__cxx11::string >, std::hash<std::__cxx11::string
   >, std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Prime_rehash_policy, std::__detail::_Hashtable_traits<true, true, true>
   >::_M_rehash_aux(unsigned int, std::integral_constant<bool, true>) */

void std::
     _Hashtable<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
     ::_M_rehash_aux(_Hashtable<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
                     *param_1,uint param_2)

{
  int iVar1;
  _Hash_node<std::__cxx11::string,true> *p_Var2;
  int iVar3;
  int local_10;
  _Hash_node<std::__cxx11::string,true> *local_c;

  iVar1 = _M_allocate_buckets(param_1,param_2);
  local_c = (_Hash_node<std::__cxx11::string,true> *)_M_begin(param_1);
  *(undefined4 *)(param_1 + 8) = 0;
  local_10 = 0;
  while (local_c != (_Hash_node<std::__cxx11::string,true> *)0x0) {
    p_Var2 = (_Hash_node<std::__cxx11::string,true> *)
             __detail::_Hash_node<std::__cxx11::string,true>::_M_next(local_c);
    iVar3 = __detail::
            _Hash_code_base<std::__cxx11::string,std::__cxx11::string,std::__detail::_Identity,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,true>
            ::_M_bucket_index((_Hash_code_base<std::__cxx11::string,std::__cxx11::string,std::__detail::_Identity,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,true>
                               *)param_1,(_Hash_node *)local_c,param_2);
    if (*(int *)(iVar3 * 4 + iVar1) == 0) {
      *(undefined4 *)local_c = *(undefined4 *)(param_1 + 8);
      *(_Hash_node<std::__cxx11::string,true> **)(param_1 + 8) = local_c;
      *(_Hashtable<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
        **)(iVar3 * 4 + iVar1) = param_1 + 8;
      if (*(int *)local_c != 0) {
        *(_Hash_node<std::__cxx11::string,true> **)(local_10 * 4 + iVar1) = local_c;
      }
      local_10 = iVar3;
    }
    else {
      *(undefined4 *)local_c = **(undefined4 **)(iVar3 * 4 + iVar1);
      **(undefined4 **)(iVar3 * 4 + iVar1) = local_c;
    }
    local_c = p_Var2;
  }
  _M_deallocate_buckets(param_1);
  *(uint *)(param_1 + 4) = param_2;
  *(int *)param_1 = iVar1;
  return;
}
