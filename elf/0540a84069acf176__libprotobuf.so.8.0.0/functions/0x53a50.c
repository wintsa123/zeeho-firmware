// 功能：通过过程链接表转发对 std::_Hashtable::find 的调用。
// 名称：find
// 地址：0x53a50
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

void std::
     _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
     ::find(string *param_1)

{
  find(param_1);
  return;
}
