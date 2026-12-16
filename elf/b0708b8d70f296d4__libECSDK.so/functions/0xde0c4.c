// 功能：通过过程链接表转发对 std::__detail::_Map_base::operator[] 的调用。
// 名称：operator[]
// 地址：0xde0c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void std::__detail::
     _Map_base<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
     ::operator[](int *param_1)

{
  operator[](param_1);
  return;
}
