// 功能：读取 unordered_set<string> 的 equal_to<string> 比较器（通过 EBO 基类 const 取值）。
// 名称：_M_eq
// 地址：0xce1da
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hashtable_base<std::__cxx11::string, std::__cxx11::string,
   std::__detail::_Identity, std::equal_to<std::__cxx11::string >, std::hash<std::__cxx11::string >,
   std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Hashtable_traits<true, true, true> >::_M_eq() const */

undefined4 __thiscall
std::__detail::
_Hashtable_base<std::__cxx11::string,std::__cxx11::string,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Hashtable_traits<true,true,true>>
::_M_eq(_Hashtable_base<std::__cxx11::string,std::__cxx11::string,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Hashtable_traits<true,true,true>>
        *this)

{
  undefined4 uVar1;

  uVar1 = _Hashtable_ebo_helper<0,std::equal_to<std::__cxx11::string>,true>::_S_cget
                    ((_Hashtable_ebo_helper *)this);
  return uVar1;
}
