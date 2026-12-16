// 功能：返回 std::string→std::reference_wrapper<Aws::Config::Profile::SsoSession const> 哈希表的键相等谓词 std::equal_to<std::string> 引用（_M_eq 成员）。
// 名称：_M_eq
// 地址：0x3d9a4e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hashtable_base<std::__cxx11::string, std::pair<std::__cxx11::string const,
   std::reference_wrapper<Aws::Config::Profile::SsoSession const> >, std::__detail::_Select1st,
   std::equal_to<std::__cxx11::string >, std::hash<std::__cxx11::string >,
   std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Hashtable_traits<true, false, true> >::_M_eq() const */

undefined4 __thiscall
std::__detail::
_Hashtable_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Hashtable_traits<true,false,true>>
::_M_eq(_Hashtable_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Hashtable_traits<true,false,true>>
        *this)

{
  undefined4 uVar1;

  uVar1 = _Hashtable_ebo_helper<0,std::equal_to<std::__cxx11::string>,true>::_S_cget
                    ((_Hashtable_ebo_helper *)this);
  return uVar1;
}
