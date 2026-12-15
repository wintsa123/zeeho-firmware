// 功能：_Hash_code_base：计算哈希桶索引。
// 名称：_M_bucket_index
// 地址：0x3d47a6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hash_code_base<void*, std::pair<void* const,
   Aws::Utils::ComponentRegistry::ComponentDescriptor>, std::__detail::_Select1st, std::hash<void*>,
   std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   false>::_M_bucket_index(std::__detail::_Hash_node<std::pair<void* const,
   Aws::Utils::ComponentRegistry::ComponentDescriptor>, false> const*, unsigned int) const */

undefined4 __thiscall
std::__detail::
_Hash_code_base<void*,std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,std::__detail::_Select1st,std::hash<void*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
::_M_bucket_index(_Hash_code_base<void*,std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,std::__detail::_Select1st,std::hash<void*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
                  *this,_Hash_node *param_1,uint param_2)

{
  _Mod_range_hashing *this_00;
  hash<void*> *this_01;
  _Select1st *this_02;
  pair *ppVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;

  this_00 = (_Mod_range_hashing *)_M_h2(this);
  this_01 = (hash<void*> *)_M_h1(this);
  this_02 = (_Select1st *)_M_extract(this);
  ppVar1 = (pair *)_Hash_node_value_base<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>
                   ::_M_v((_Hash_node_value_base<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>
                           *)param_1);
  puVar2 = (undefined4 *)_Select1st::operator()(this_02,ppVar1);
  uVar3 = hash<void*>::operator()(this_01,(void *)*puVar2);
  uVar4 = _Mod_range_hashing::operator()(this_00,uVar3,param_2);
  return uVar4;
}
