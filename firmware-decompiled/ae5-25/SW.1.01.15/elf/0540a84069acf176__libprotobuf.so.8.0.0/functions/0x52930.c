// 功能：通过过程链接表转发对 std::_Hashtable::find 的调用。
// 名称：find
// 地址：0x52930
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

void std::
     _Hashtable<char_const*,std::pair<char_const*const,google::protobuf::FileDescriptor_const*>,std::allocator<std::pair<char_const*const,google::protobuf::FileDescriptor_const*>>,std::__detail::_Select1st,google::protobuf::streq,google::protobuf::hash<char_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
     ::find(char **param_1)

{
  find(param_1);
  return;
}
