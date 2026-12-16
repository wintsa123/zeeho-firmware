// 功能：通过过程链接表转发对 std::_Hashtable::_M_rehash 的调用。
// 名称：_M_rehash
// 地址：0x51b48
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Hashtable<google::protobuf::Descriptor_const*,std::pair<google::protobuf::Descriptor_const*const,google::protobuf::DynamicMessage::TypeInfo_const*>,std::allocator<std::pair<google::protobuf::Descriptor_const*const,google::protobuf::DynamicMessage::TypeInfo_const*>>,std::__detail::_Select1st,std::equal_to<google::protobuf::Descriptor_const*>,google::protobuf::hash<google::protobuf::Descriptor_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
::_M_rehash(_Hashtable<google::protobuf::Descriptor_const*,std::pair<google::protobuf::Descriptor_const*const,google::protobuf::DynamicMessage::TypeInfo_const*>,std::allocator<std::pair<google::protobuf::Descriptor_const*const,google::protobuf::DynamicMessage::TypeInfo_const*>>,std::__detail::_Select1st,std::equal_to<google::protobuf::Descriptor_const*>,google::protobuf::hash<google::protobuf::Descriptor_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
            *this,uint param_1,uint *param_2)

{
  _M_rehash(this,param_1,param_2);
  return;
}
