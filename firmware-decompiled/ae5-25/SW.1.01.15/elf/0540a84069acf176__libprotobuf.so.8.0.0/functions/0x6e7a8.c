// 功能：_Hashtable：查找指定内容。
// 名称：find
// 地址：0x6e7a8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* std::_Hashtable<char const*, std::pair<char const* const, google::protobuf::FileDescriptor
   const*>, std::allocator<std::pair<char const* const, google::protobuf::FileDescriptor const*> >,
   std::__detail::_Select1st, google::protobuf::streq, google::protobuf::hash<char const*>,
   std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Prime_rehash_policy, std::__detail::_Hashtable_traits<true, false, true>
   >::find(char const* const&) const */

int std::
    _Hashtable<char_const*,std::pair<char_const*const,google::protobuf::FileDescriptor_const*>,std::allocator<std::pair<char_const*const,google::protobuf::FileDescriptor_const*>>,std::__detail::_Select1st,google::protobuf::streq,google::protobuf::hash<char_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
    ::find(char **param_1)

{
  int *piVar1;
  char **in_r1;
  uint extraout_r1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;

  pbVar4 = (byte *)*in_r1;
  uVar2 = (uint)*pbVar4;
  if (uVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0;
    do {
      uVar3 = uVar3 * 5 + uVar2;
      pbVar4 = pbVar4 + 1;
      uVar2 = (uint)*pbVar4;
    } while (uVar2 != 0);
  }
  __aeabi_uidivmod(uVar3,param_1[1]);
  piVar1 = (int *)_M_find_before_node((_Hashtable<char_const*,std::pair<char_const*const,google::protobuf::FileDescriptor_const*>,std::allocator<std::pair<char_const*const,google::protobuf::FileDescriptor_const*>>,std::__detail::_Select1st,google::protobuf::streq,google::protobuf::hash<char_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                                       *)param_1,extraout_r1,in_r1,uVar3);
  if ((piVar1 == (int *)0x0) || (*piVar1 == 0)) {
    return 0;
  }
  return *piVar1;
}
