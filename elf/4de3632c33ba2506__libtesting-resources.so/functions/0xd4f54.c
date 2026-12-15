// 功能：将 param_2 写入 param_1 偏移 0x1c 处的字段。
// 名称：_M_store_code
// 地址：0xd4f54
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hash_code_base<std::__cxx11::string, std::__cxx11::string,
   std::__detail::_Identity, std::hash<std::__cxx11::string >, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash,
   true>::_M_store_code(std::__detail::_Hash_node<std::__cxx11::string, true>*, unsigned int) const
    */

void __thiscall
std::__detail::
_Hash_code_base<std::__cxx11::string,std::__cxx11::string,std::__detail::_Identity,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,true>
::_M_store_code(_Hash_code_base<std::__cxx11::string,std::__cxx11::string,std::__detail::_Identity,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,true>
                *this,_Hash_node *param_1,uint param_2)

{
  *(uint *)(param_1 + 0x1c) = param_2;
  return;
}
