// 功能：通过过程链接表转发对 std::__detail::_Map_base::operator[] 的调用。
// 名称：operator[]
// 地址：0x3c358
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

void std::__detail::
     _Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
     ::operator[](string *param_1)

{
  operator[](param_1);
  return;
}
