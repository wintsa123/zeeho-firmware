// 功能：实现 _M_insert_bucket_begin：设置、写入或发送数据；调用 _M_next、_M_bucket_index，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_M_insert_bucket_begin
// 地址：0x228dfe
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Hashtable<std::thread::id, std::pair<std::thread::id const, std::thread>,
   std::allocator<std::pair<std::thread::id const, std::thread> >, std::__detail::_Select1st,
   std::equal_to<std::thread::id>, std::hash<std::thread::id>, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<false, false, true> >::_M_insert_bucket_begin(unsigned int,
   std::__detail::_Hash_node<std::pair<std::thread::id const, std::thread>, false>*) */

void __thiscall
std::
_Hashtable<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::allocator<std::pair<std::thread::id_const,std::thread>>,std::__detail::_Select1st,std::equal_to<std::thread::id>,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
::_M_insert_bucket_begin
          (_Hashtable<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::allocator<std::pair<std::thread::id_const,std::thread>>,std::__detail::_Select1st,std::equal_to<std::thread::id>,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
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
               __detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>::_M_next
                         ((_Hash_node<std::pair<std::thread::id_const,std::thread>,false> *)param_2)
      ;
      iVar2 = _M_bucket_index(this,p_Var1);
      *(_Hash_node **)(iVar2 * 4 + iVar3) = param_2;
    }
    *(_Hashtable<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::allocator<std::pair<std::thread::id_const,std::thread>>,std::__detail::_Select1st,std::equal_to<std::thread::id>,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
      **)(param_1 * 4 + *(int *)this) = this + 8;
  }
  else {
    *(undefined4 *)param_2 = **(undefined4 **)(param_1 * 4 + *(int *)this);
    **(undefined4 **)(param_1 * 4 + *(int *)this) = param_2;
  }
  return;
}
