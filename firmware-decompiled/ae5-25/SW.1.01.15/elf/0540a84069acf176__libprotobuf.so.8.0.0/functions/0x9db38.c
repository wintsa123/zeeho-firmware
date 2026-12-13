// 功能：析构 hash_map 对象。
// 名称：~hash_map
// 地址：0x9db38
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::hash_map<std::__cxx11::string, google::protobuf::FieldDescriptorProto_Type,
   google::protobuf::hash<std::__cxx11::string >, std::equal_to<std::__cxx11::string >
   >::~hash_map() */

hash_map<std::__cxx11::string,google::protobuf::FieldDescriptorProto_Type,google::protobuf::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>>
* __thiscall
google::protobuf::
hash_map<std::__cxx11::string,google::protobuf::FieldDescriptorProto_Type,google::protobuf::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>>
::~hash_map(hash_map<std::__cxx11::string,google::protobuf::FieldDescriptorProto_Type,google::protobuf::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>>
            *this)

{
  std::
  _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
  ::~_Hashtable((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                 *)this);
  return this;
}
