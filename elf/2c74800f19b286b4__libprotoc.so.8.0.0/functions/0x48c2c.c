// 功能：析构 hash_set 对象。
// 名称：~hash_set
// 地址：0x48c2c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::hash_set<std::__cxx11::string, google::protobuf::hash<std::__cxx11::string >,
   std::equal_to<std::__cxx11::string > >::~hash_set() */

hash_set<std::__cxx11::string,google::protobuf::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>>
* __thiscall
google::protobuf::
hash_set<std::__cxx11::string,google::protobuf::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>>
::~hash_set(hash_set<std::__cxx11::string,google::protobuf::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>>
            *this)

{
  std::
  _Hashtable<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
  ::~_Hashtable((_Hashtable<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
                 *)this);
  return this;
}
