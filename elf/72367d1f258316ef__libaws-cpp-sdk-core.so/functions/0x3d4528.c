// 功能：返回 void*→Aws::Utils::ComponentRegistry::ComponentDescriptor 哈希表的桶映射仿函数 ModRangeHash 引用，用于把哈希值映射到桶索引。
// 名称：_M_h2
// 地址：0x3d4528
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hash_code_base<void*, std::pair<void* const,
   Aws::Utils::ComponentRegistry::ComponentDescriptor>, std::__detail::_Select1st, std::hash<void*>,
   std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash, false>::_M_h2() const */

undefined4 __thiscall
std::__detail::
_Hash_code_base<void*,std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,std::__detail::_Select1st,std::hash<void*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
::_M_h2(_Hash_code_base<void*,std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,std::__detail::_Select1st,std::hash<void*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
        *this)

{
  undefined4 uVar1;

  uVar1 = _Hashtable_ebo_helper<2,std::__detail::_Mod_range_hashing,true>::_S_cget
                    ((_Hashtable_ebo_helper *)this);
  return uVar1;
}
