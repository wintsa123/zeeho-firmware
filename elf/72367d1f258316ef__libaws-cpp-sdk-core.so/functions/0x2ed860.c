// 功能：通过过程链接表转发对 std::_Hashtable::_M_emplace 的调用。
// 名称：_M_emplace<std::thread::id_const&,std::thread>
// 地址：0x2ed860
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     _Hashtable<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::allocator<std::pair<std::thread::id_const,std::thread>>,std::__detail::_Select1st,std::equal_to<std::thread::id>,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
     ::_M_emplace<std::thread::id_const&,std::thread>(void)

{
  _M_emplace<std::thread::id_const&,std::thread>();
  return;
}
