// 功能：实现 _M_rehash_aux：处理相关业务逻辑；调用 _M_allocate_buckets、_M_begin、_M_next、_M_bucket_index、_M_deallocate_buckets，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_M_rehash_aux
// 地址：0x2290ac
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Hashtable<std::thread::id, std::pair<std::thread::id const, std::thread>,
   std::allocator<std::pair<std::thread::id const, std::thread> >, std::__detail::_Select1st,
   std::equal_to<std::thread::id>, std::hash<std::thread::id>, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<false, false, true> >::_M_rehash_aux(unsigned int,
   std::integral_constant<bool, true>) */

void std::
     _Hashtable<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::allocator<std::pair<std::thread::id_const,std::thread>>,std::__detail::_Select1st,std::equal_to<std::thread::id>,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
     ::_M_rehash_aux(_Hashtable<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::allocator<std::pair<std::thread::id_const,std::thread>>,std::__detail::_Select1st,std::equal_to<std::thread::id>,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                     *param_1,uint param_2)

{
  int iVar1;
  _Hash_node<std::pair<std::thread::id_const,std::thread>,false> *p_Var2;
  int iVar3;
  int local_10;
  _Hash_node<std::pair<std::thread::id_const,std::thread>,false> *local_c;

  iVar1 = _M_allocate_buckets(param_1,param_2);
  local_c = (_Hash_node<std::pair<std::thread::id_const,std::thread>,false> *)_M_begin(param_1);
  *(undefined4 *)(param_1 + 8) = 0;
  local_10 = 0;
  while (local_c != (_Hash_node<std::pair<std::thread::id_const,std::thread>,false> *)0x0) {
    p_Var2 = (_Hash_node<std::pair<std::thread::id_const,std::thread>,false> *)
             __detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>::_M_next
                       (local_c);
    iVar3 = __detail::
            _Hash_code_base<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::__detail::_Select1st,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
            ::_M_bucket_index((_Hash_code_base<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::__detail::_Select1st,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
                               *)param_1,(_Hash_node *)local_c,param_2);
    if (*(int *)(iVar3 * 4 + iVar1) == 0) {
      *(undefined4 *)local_c = *(undefined4 *)(param_1 + 8);
      *(_Hash_node<std::pair<std::thread::id_const,std::thread>,false> **)(param_1 + 8) = local_c;
      *(_Hashtable<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::allocator<std::pair<std::thread::id_const,std::thread>>,std::__detail::_Select1st,std::equal_to<std::thread::id>,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
        **)(iVar3 * 4 + iVar1) = param_1 + 8;
      if (*(int *)local_c != 0) {
        *(_Hash_node<std::pair<std::thread::id_const,std::thread>,false> **)(local_10 * 4 + iVar1) =
             local_c;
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
