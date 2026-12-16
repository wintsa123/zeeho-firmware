// 功能：在 void*→Aws::Utils::ComponentRegistry::ComponentDescriptor 中比较候选键与给定节点：先比较缓存的哈希码，再调用 std::equal_to<void*> 比较键，供桶内查找使用。
// 名称：_M_equals
// 地址：0x3d4540
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hashtable_base<void*, std::pair<void* const,
   Aws::Utils::ComponentRegistry::ComponentDescriptor>, std::__detail::_Select1st,
   std::equal_to<void*>, std::hash<void*>, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Hashtable_traits<false, false, true>
   >::_M_equals(void* const&, unsigned int, std::__detail::_Hash_node<std::pair<void* const,
   Aws::Utils::ComponentRegistry::ComponentDescriptor>, false>*) const */

undefined4 __thiscall
std::__detail::
_Hashtable_base<void*,std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,std::__detail::_Select1st,std::equal_to<void*>,std::hash<void*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Hashtable_traits<false,false,true>>
::_M_equals(_Hashtable_base<void*,std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,std::__detail::_Select1st,std::equal_to<void*>,std::hash<void*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Hashtable_traits<false,false,true>>
            *this,void **param_1,uint param_2,_Hash_node *param_3)

{
  equal_to *peVar1;
  _Select1st *p_Var2;
  undefined4 uVar3;

  peVar1 = (equal_to *)_M_eq(this);
  p_Var2 = (_Select1st *)
           _Hash_code_base<void*,std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,std::__detail::_Select1st,std::hash<void*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
           ::_M_extract((_Hash_code_base<void*,std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,std::__detail::_Select1st,std::hash<void*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
                         *)this);
  uVar3 = _Equal_helper<void*,std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,std::__detail::_Select1st,std::equal_to<void*>,unsigned_int,false>
          ::_S_equals(peVar1,p_Var2,param_1,param_2,param_3);
  return uVar3;
}
