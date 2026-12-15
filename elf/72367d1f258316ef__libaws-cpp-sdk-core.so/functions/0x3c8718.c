// 功能：计算 void*→Aws::Utils::ComponentRegistry::ComponentDescriptor 中给定 void* 键的哈希值：调用 _M_h1()(key)。
// 名称：_M_hash_code
// 地址：0x3c8718
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hash_code_base<void*, std::pair<void* const,
   Aws::Utils::ComponentRegistry::ComponentDescriptor>, std::__detail::_Select1st, std::hash<void*>,
   std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   false>::_M_hash_code(void* const&) const */

undefined4 __thiscall
std::__detail::
_Hash_code_base<void*,std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,std::__detail::_Select1st,std::hash<void*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
::_M_hash_code(_Hash_code_base<void*,std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,std::__detail::_Select1st,std::hash<void*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
               *this,void **param_1)

{
  hash<void*> *this_00;
  undefined4 uVar1;

  this_00 = (hash<void*> *)_M_h1(this);
  uVar1 = hash<void*>::operator()(this_00,*param_1);
  return uVar1;
}
