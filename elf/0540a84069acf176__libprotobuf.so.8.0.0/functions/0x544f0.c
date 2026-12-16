// 功能：通过过程链接表转发对 std::_Hashtable::_M_rehash 的调用。
// 名称：_M_rehash
// 地址：0x544f0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

void std::
     _Hashtable<google::protobuf::Descriptor_const*,google::protobuf::Descriptor_const*,std::allocator<google::protobuf::Descriptor_const*>,std::__detail::_Identity,std::equal_to<google::protobuf::Descriptor_const*>,google::protobuf::hash<google::protobuf::Descriptor_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
     ::_M_rehash(uint param_1,uint *param_2)

{
  _M_rehash(param_1,param_2);
  return;
}
