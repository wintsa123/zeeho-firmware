// 功能：通过 _M_h1 取得 hash<string> 对象并调用其 operator() 计算字符串哈希值。
// 名称：_M_hash_code
// 地址：0xca378
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hash_code_base<std::__cxx11::string, std::__cxx11::string,
   std::__detail::_Identity, std::hash<std::__cxx11::string >, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, true>::_M_hash_code(std::__cxx11::string const&) const */

undefined4 __thiscall
std::__detail::
_Hash_code_base<std::__cxx11::string,std::__cxx11::string,std::__detail::_Identity,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,true>
::_M_hash_code(_Hash_code_base<std::__cxx11::string,std::__cxx11::string,std::__detail::_Identity,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,true>
               *this,string *param_1)

{
  hash<std::__cxx11::string> *this_00;
  undefined4 uVar1;

  this_00 = (hash<std::__cxx11::string> *)_M_h1(this);
  uVar1 = hash<std::__cxx11::string>::operator()(this_00,param_1);
  return uVar1;
}
