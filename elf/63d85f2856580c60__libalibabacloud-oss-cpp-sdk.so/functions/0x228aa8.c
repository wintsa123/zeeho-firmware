// 功能：实现 _M_find_before_node：查询、读取或获取所需数据；调用 _M_equals、_M_next、_M_bucket_index，操作全局量 LAB_00228b0a，根据条件分支处理，包含循环遍历。
// 名称：_M_find_before_node
// 地址：0x228aa8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Hashtable<std::thread::id, std::pair<std::thread::id const, std::thread>,
   std::allocator<std::pair<std::thread::id const, std::thread> >, std::__detail::_Select1st,
   std::equal_to<std::thread::id>, std::hash<std::thread::id>, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<false, false, true> >::_M_find_before_node(unsigned int,
   std::thread::id const&, unsigned int) const */

_Hash_node * __thiscall
std::
_Hashtable<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::allocator<std::pair<std::thread::id_const,std::thread>>,std::__detail::_Select1st,std::equal_to<std::thread::id>,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
::_M_find_before_node
          (_Hashtable<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::allocator<std::pair<std::thread::id_const,std::thread>>,std::__detail::_Select1st,std::equal_to<std::thread::id>,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
           *this,uint param_1,id *param_2,uint param_3)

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
                   _Hashtable_base<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::__detail::_Select1st,std::equal_to<std::thread::id>,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Hashtable_traits<false,false,true>>
                   ::_M_equals((_Hashtable_base<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::__detail::_Select1st,std::equal_to<std::thread::id>,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Hashtable_traits<false,false,true>>
                                *)this,param_2,param_3,local_10), iVar2 == 0) {
      if (*(int *)local_10 == 0) {
LAB_00228b0a:
        bVar1 = true;
      }
      else {
        p_Var3 = (_Hash_node *)
                 __detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>::_M_next
                           ((_Hash_node<std::pair<std::thread::id_const,std::thread>,false> *)
                            local_10);
        uVar4 = _M_bucket_index(this,p_Var3);
        if (param_1 != uVar4) goto LAB_00228b0a;
        bVar1 = false;
      }
      if (bVar1) {
        return (_Hash_node *)0x0;
      }
      local_c = local_10;
      local_10 = (_Hash_node *)
                 __detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>::_M_next
                           ((_Hash_node<std::pair<std::thread::id_const,std::thread>,false> *)
                            local_10);
    }
  }
  return local_c;
}
