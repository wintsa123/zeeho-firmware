// 功能：_Hashtable：查找指定内容。
// 名称：find
// 地址：0x2283b0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Hashtable<std::thread::id, std::pair<std::thread::id const, std::thread>,
   std::allocator<std::pair<std::thread::id const, std::thread> >, std::__detail::_Select1st,
   std::equal_to<std::thread::id>, std::hash<std::thread::id>, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<false, false, true> >::find(std::thread::id const&) */

undefined4 __thiscall
std::
_Hashtable<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::allocator<std::pair<std::thread::id_const,std::thread>>,std::__detail::_Select1st,std::equal_to<std::thread::id>,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
::find(_Hashtable<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::allocator<std::pair<std::thread::id_const,std::thread>>,std::__detail::_Select1st,std::equal_to<std::thread::id>,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
       *this,id *param_1)

{
  undefined4 local_18;
  _Hash_node *local_14;
  uint local_10;
  uint local_c;

  local_c = __detail::
            _Hash_code_base<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::__detail::_Select1st,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
            ::_M_hash_code((_Hash_code_base<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::__detail::_Select1st,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
                            *)this,param_1);
  local_10 = _M_bucket_index(this,param_1,local_c);
  local_14 = (_Hash_node *)_M_find_node(this,local_10,param_1,local_c);
  if (local_14 == (_Hash_node *)0x0) {
    local_18 = end();
  }
  else {
    __detail::_Node_iterator<std::pair<std::thread::id_const,std::thread>,false,false>::
    _Node_iterator((_Node_iterator<std::pair<std::thread::id_const,std::thread>,false,false> *)
                   &local_18,local_14);
  }
  return local_18;
}
