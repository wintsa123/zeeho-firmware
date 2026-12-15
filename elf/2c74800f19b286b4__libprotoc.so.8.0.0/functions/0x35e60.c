// 功能：通过过程链接表转发对 std::_Hashtable::count 的调用。
// 名称：count
// 地址：0x35e60
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

void std::
     _Hashtable<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
     ::count(string *param_1)

{
  count(param_1);
  return;
}
