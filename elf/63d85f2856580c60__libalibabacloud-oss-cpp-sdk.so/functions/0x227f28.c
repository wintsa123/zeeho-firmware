// 功能：构造 _Hashtable 对象。
// 名称：_Hashtable
// 地址：0x227f28
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Hashtable<std::thread::id, std::pair<std::thread::id const, std::thread>,
   std::allocator<std::pair<std::thread::id const, std::thread> >, std::__detail::_Select1st,
   std::equal_to<std::thread::id>, std::hash<std::thread::id>, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<false, false, true> >::_Hashtable() */

_Hashtable<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::allocator<std::pair<std::thread::id_const,std::thread>>,std::__detail::_Select1st,std::equal_to<std::thread::id>,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
* __thiscall
std::
_Hashtable<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::allocator<std::pair<std::thread::id_const,std::thread>>,std::__detail::_Select1st,std::equal_to<std::thread::id>,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
::_Hashtable(_Hashtable<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::allocator<std::pair<std::thread::id_const,std::thread>>,std::__detail::_Select1st,std::equal_to<std::thread::id>,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
             *this)

{
  __detail::
  _Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>>
  ::_Hashtable_alloc((_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>>
                      *)this);
  *(_Hashtable<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::allocator<std::pair<std::thread::id_const,std::thread>>,std::__detail::_Select1st,std::equal_to<std::thread::id>,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
    **)this = this + 0x18;
  *(undefined4 *)(this + 4) = 1;
  __detail::_Hash_node_base::_Hash_node_base((_Hash_node_base *)(this + 8));
  *(undefined4 *)(this + 0xc) = 0;
  __detail::_Prime_rehash_policy::_Prime_rehash_policy((_Prime_rehash_policy *)(this + 0x10),1.0);
  *(undefined4 *)(this + 0x18) = 0;
  return this;
}
