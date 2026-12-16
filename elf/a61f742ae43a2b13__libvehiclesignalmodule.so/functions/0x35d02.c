// 功能：析构 _Hashtable 对象。
// 名称：~_Hashtable
// 地址：0x35d02
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* std::_Hashtable<std::shared_ptr<Aws::Transfer::TransferHandle>,
   std::shared_ptr<Aws::Transfer::TransferHandle>,
   std::allocator<std::shared_ptr<Aws::Transfer::TransferHandle> >, std::__detail::_Identity,
   std::equal_to<std::shared_ptr<Aws::Transfer::TransferHandle> >,
   std::hash<std::shared_ptr<Aws::Transfer::TransferHandle> >, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<false, true, true> >::~_Hashtable() */

_Hashtable<std::shared_ptr<Aws::Transfer::TransferHandle>,std::shared_ptr<Aws::Transfer::TransferHandle>,std::allocator<std::shared_ptr<Aws::Transfer::TransferHandle>>,std::__detail::_Identity,std::equal_to<std::shared_ptr<Aws::Transfer::TransferHandle>>,std::hash<std::shared_ptr<Aws::Transfer::TransferHandle>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,true,true>>
* __thiscall
std::
_Hashtable<std::shared_ptr<Aws::Transfer::TransferHandle>,std::shared_ptr<Aws::Transfer::TransferHandle>,std::allocator<std::shared_ptr<Aws::Transfer::TransferHandle>>,std::__detail::_Identity,std::equal_to<std::shared_ptr<Aws::Transfer::TransferHandle>>,std::hash<std::shared_ptr<Aws::Transfer::TransferHandle>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,true,true>>
::~_Hashtable(_Hashtable<std::shared_ptr<Aws::Transfer::TransferHandle>,std::shared_ptr<Aws::Transfer::TransferHandle>,std::allocator<std::shared_ptr<Aws::Transfer::TransferHandle>>,std::__detail::_Identity,std::equal_to<std::shared_ptr<Aws::Transfer::TransferHandle>>,std::hash<std::shared_ptr<Aws::Transfer::TransferHandle>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,true,true>>
              *this)

{
  clear(this);
  _M_deallocate_buckets(this);
  return this;
}
