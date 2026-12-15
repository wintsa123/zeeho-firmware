// 功能：unordered_map：返回尾后迭代器。
// 名称：end
// 地址：0x3b4a84
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unordered_map<void*, Aws::Utils::ComponentRegistry::ComponentDescriptor, std::hash<void*>,
   std::equal_to<void*>, std::allocator<std::pair<void* const,
   Aws::Utils::ComponentRegistry::ComponentDescriptor> > >::end() */

undefined4
std::
unordered_map<void*,Aws::Utils::ComponentRegistry::ComponentDescriptor,std::hash<void*>,std::equal_to<void*>,std::allocator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>>
::end(void)

{
  undefined4 uVar1;

  uVar1 = _Hashtable<void*,std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,std::allocator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>,std::__detail::_Select1st,std::equal_to<void*>,std::hash<void*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
          ::end();
  return uVar1;
}
