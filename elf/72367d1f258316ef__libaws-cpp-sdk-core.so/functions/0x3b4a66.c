// 功能：unordered_map：查找指定内容。
// 名称：find
// 地址：0x3b4a66
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unordered_map<void*, Aws::Utils::ComponentRegistry::ComponentDescriptor, std::hash<void*>,
   std::equal_to<void*>, std::allocator<std::pair<void* const,
   Aws::Utils::ComponentRegistry::ComponentDescriptor> > >::find(void* const&) */

undefined4 __thiscall
std::
unordered_map<void*,Aws::Utils::ComponentRegistry::ComponentDescriptor,std::hash<void*>,std::equal_to<void*>,std::allocator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>>
::find(unordered_map<void*,Aws::Utils::ComponentRegistry::ComponentDescriptor,std::hash<void*>,std::equal_to<void*>,std::allocator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>>
       *this,void **param_1)

{
  undefined4 uVar1;

  uVar1 = _Hashtable<void*,std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,std::allocator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>,std::__detail::_Select1st,std::equal_to<void*>,std::hash<void*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
          ::find((_Hashtable<void*,std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,std::allocator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>,std::__detail::_Select1st,std::equal_to<void*>,std::hash<void*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                  *)this,param_1);
  return uVar1;
}
