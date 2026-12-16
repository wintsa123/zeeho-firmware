// 功能：读取 unordered_set<string> 的 hash<string> 仿函数（通过 EBO 基类 const 取值）。
// 名称：_M_h1
// 地址：0xce14e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hash_code_base<std::__cxx11::string, std::__cxx11::string,
   std::__detail::_Identity, std::hash<std::__cxx11::string >, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, true>::_M_h1() const */

undefined4 __thiscall
std::__detail::
_Hash_code_base<std::__cxx11::string,std::__cxx11::string,std::__detail::_Identity,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,true>
::_M_h1(_Hash_code_base<std::__cxx11::string,std::__cxx11::string,std::__detail::_Identity,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,true>
        *this)

{
  undefined4 uVar1;

  uVar1 = _Hashtable_ebo_helper<1,std::hash<std::__cxx11::string>,true>::_S_cget
                    ((_Hashtable_ebo_helper *)this);
  return uVar1;
}
