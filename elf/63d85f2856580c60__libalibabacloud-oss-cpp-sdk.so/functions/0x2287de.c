// 功能：实现 _M_erase：清理、释放相关资源或注销对象；调用 _M_next、_M_bucket_index、_M_remove_bucket_begin、_Node_iterator、_M_deallocate_node，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_M_erase
// 地址：0x2287de
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Hashtable<std::thread::id, std::pair<std::thread::id const, std::thread>,
   std::allocator<std::pair<std::thread::id const, std::thread> >, std::__detail::_Select1st,
   std::equal_to<std::thread::id>, std::hash<std::thread::id>, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<false, false, true> >::_M_erase(unsigned int,
   std::__detail::_Hash_node_base*, std::__detail::_Hash_node<std::pair<std::thread::id const,
   std::thread>, false>*) */

undefined4 __thiscall
std::
_Hashtable<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::allocator<std::pair<std::thread::id_const,std::thread>>,std::__detail::_Select1st,std::equal_to<std::thread::id>,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
::_M_erase(_Hashtable<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::allocator<std::pair<std::thread::id_const,std::thread>>,std::__detail::_Select1st,std::equal_to<std::thread::id>,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
           *this,uint param_1,_Hash_node_base *param_2,_Hash_node *param_3)

{
  _Hash_node *p_Var1;
  _Hash_node *p_Var2;
  uint uVar3;
  undefined4 local_18;
  uint local_14;

  if (param_2 == *(_Hash_node_base **)(param_1 * 4 + *(int *)this)) {
    p_Var1 = (_Hash_node *)
             __detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>::_M_next
                       ((_Hash_node<std::pair<std::thread::id_const,std::thread>,false> *)param_3);
    if (*(int *)param_3 == 0) {
      uVar3 = 0;
    }
    else {
      p_Var2 = (_Hash_node *)
               __detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>::_M_next
                         ((_Hash_node<std::pair<std::thread::id_const,std::thread>,false> *)param_3)
      ;
      uVar3 = _M_bucket_index(this,p_Var2);
    }
    _M_remove_bucket_begin(this,param_1,p_Var1,uVar3);
  }
  else if (*(int *)param_3 != 0) {
    p_Var1 = (_Hash_node *)
             __detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>::_M_next
                       ((_Hash_node<std::pair<std::thread::id_const,std::thread>,false> *)param_3);
    local_14 = _M_bucket_index(this,p_Var1);
    if (local_14 != param_1) {
      *(_Hash_node_base **)(local_14 * 4 + *(int *)this) = param_2;
    }
  }
  *(undefined4 *)param_2 = *(undefined4 *)param_3;
  p_Var1 = (_Hash_node *)
           __detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>::_M_next
                     ((_Hash_node<std::pair<std::thread::id_const,std::thread>,false> *)param_3);
  __detail::_Node_iterator<std::pair<std::thread::id_const,std::thread>,false,false>::_Node_iterator
            ((_Node_iterator<std::pair<std::thread::id_const,std::thread>,false,false> *)&local_18,
             p_Var1);
  __detail::
  _Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>>
  ::_M_deallocate_node
            ((_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>>
              *)this,param_3);
  *(int *)(this + 0xc) = *(int *)(this + 0xc) + -1;
  return local_18;
}
