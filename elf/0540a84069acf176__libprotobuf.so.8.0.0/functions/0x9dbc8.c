// 功能：_Hashtable：查找指定内容。
// 名称：find
// 地址：0x9dbc8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* std::_Hashtable<std::__cxx11::string, std::pair<std::__cxx11::string const,
   google::protobuf::FieldDescriptorProto_Type>, std::allocator<std::pair<std::__cxx11::string
   const, google::protobuf::FieldDescriptorProto_Type> >, std::__detail::_Select1st,
   std::equal_to<std::__cxx11::string >, google::protobuf::hash<std::__cxx11::string >,
   std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Prime_rehash_policy, std::__detail::_Hashtable_traits<true, false, true>
   >::find(std::__cxx11::string const&) const */

int std::
    _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
    ::find(string *param_1)

{
  int *piVar1;
  string *in_r1;
  uint extraout_r1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;

  pbVar4 = *(byte **)in_r1;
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
  __aeabi_uidivmod(uVar3,*(undefined4 *)(param_1 + 4));
  piVar1 = (int *)_M_find_before_node((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                                       *)param_1,extraout_r1,in_r1,uVar3);
  if ((piVar1 == (int *)0x0) || (*piVar1 == 0)) {
    return 0;
  }
  return *piVar1;
}
