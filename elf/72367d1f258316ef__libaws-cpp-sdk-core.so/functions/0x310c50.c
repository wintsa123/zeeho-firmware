// 功能：通过过程链接表转发对 std::_Hashtable::_M_bucket_index 的调用。
// 名称：_M_bucket_index
// 地址：0x310c50
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Hashtable<void*,std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,std::allocator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>,std::__detail::_Select1st,std::equal_to<void*>,std::hash<void*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
::_M_bucket_index(_Hashtable<void*,std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,std::allocator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>,std::__detail::_Select1st,std::equal_to<void*>,std::hash<void*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                  *this,_Hash_node *param_1)

{
  _M_bucket_index(this,param_1);
  return;
}
