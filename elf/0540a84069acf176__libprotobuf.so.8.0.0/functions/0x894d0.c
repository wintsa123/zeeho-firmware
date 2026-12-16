// 功能：_Hashtable：查找指定内容。
// 名称：find
// 地址：0x894d0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* std::_Hashtable<google::protobuf::Descriptor const*, std::pair<google::protobuf::Descriptor
   const* const, google::protobuf::Message const*>,
   std::allocator<std::pair<google::protobuf::Descriptor const* const, google::protobuf::Message
   const*> >, std::__detail::_Select1st, std::equal_to<google::protobuf::Descriptor const*>,
   google::protobuf::hash<google::protobuf::Descriptor const*>, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<true, false, true> >::find(google::protobuf::Descriptor const*
   const&) const */

int __thiscall
std::
_Hashtable<google::protobuf::Descriptor_const*,std::pair<google::protobuf::Descriptor_const*const,google::protobuf::Message_const*>,std::allocator<std::pair<google::protobuf::Descriptor_const*const,google::protobuf::Message_const*>>,std::__detail::_Select1st,std::equal_to<google::protobuf::Descriptor_const*>,google::protobuf::hash<google::protobuf::Descriptor_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
::find(_Hashtable<google::protobuf::Descriptor_const*,std::pair<google::protobuf::Descriptor_const*const,google::protobuf::Message_const*>,std::allocator<std::pair<google::protobuf::Descriptor_const*const,google::protobuf::Message_const*>>,std::__detail::_Select1st,std::equal_to<google::protobuf::Descriptor_const*>,google::protobuf::hash<google::protobuf::Descriptor_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
       *this,Descriptor **param_1)

{
  int *piVar1;
  uint extraout_r1;
  Descriptor *pDVar2;

  pDVar2 = *param_1;
  __aeabi_uidivmod(pDVar2,*(undefined4 *)(this + 4));
  piVar1 = (int *)_M_find_before_node(this,extraout_r1,param_1,(uint)pDVar2);
  if ((piVar1 == (int *)0x0) || (*piVar1 == 0)) {
    return 0;
  }
  return *piVar1;
}
