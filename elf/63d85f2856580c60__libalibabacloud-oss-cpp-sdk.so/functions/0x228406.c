// 功能：_Hashtable：返回尾后迭代器。
// 名称：end
// 地址：0x228406
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Hashtable<std::thread::id, std::pair<std::thread::id const, std::thread>,
   std::allocator<std::pair<std::thread::id const, std::thread> >, std::__detail::_Select1st,
   std::equal_to<std::thread::id>, std::hash<std::thread::id>, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<false, false, true> >::end() */

undefined4
std::
_Hashtable<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::allocator<std::pair<std::thread::id_const,std::thread>>,std::__detail::_Select1st,std::equal_to<std::thread::id>,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
::end(void)

{
  undefined4 local_c;

  __detail::_Node_iterator<std::pair<std::thread::id_const,std::thread>,false,false>::_Node_iterator
            ((_Node_iterator<std::pair<std::thread::id_const,std::thread>,false,false> *)&local_c,
             (_Hash_node *)0x0);
  return local_c;
}
