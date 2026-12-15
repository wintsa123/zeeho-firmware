// 功能：实现 _M_find_before_node：查询、读取或获取所需数据；调用 __aeabi_uidivmod，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_M_find_before_node
// 地址：0x20e08
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* std::_Hashtable<std::pair<google::protobuf::MessageLite const*, int>,
   std::pair<std::pair<google::protobuf::MessageLite const*, int> const,
   google::protobuf::internal::ExtensionInfo>,
   std::allocator<std::pair<std::pair<google::protobuf::MessageLite const*, int> const,
   google::protobuf::internal::ExtensionInfo> >, std::__detail::_Select1st,
   std::equal_to<std::pair<google::protobuf::MessageLite const*, int> >,
   google::protobuf::hash<std::pair<google::protobuf::MessageLite const*, int> >,
   std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Prime_rehash_policy, std::__detail::_Hashtable_traits<true, false, true>
   >::_M_find_before_node(unsigned int, std::pair<google::protobuf::MessageLite const*, int> const&,
   unsigned int) const */

int * __thiscall
std::
_Hashtable<std::pair<google::protobuf::MessageLite_const*,int>,std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>,std::allocator<std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>>,std::__detail::_Select1st,std::equal_to<std::pair<google::protobuf::MessageLite_const*,int>>,google::protobuf::hash<std::pair<google::protobuf::MessageLite_const*,int>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
::_M_find_before_node
          (_Hashtable<std::pair<google::protobuf::MessageLite_const*,int>,std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>,std::allocator<std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>>,std::__detail::_Select1st,std::equal_to<std::pair<google::protobuf::MessageLite_const*,int>>,google::protobuf::hash<std::pair<google::protobuf::MessageLite_const*,int>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
           *this,uint param_1,pair_conflict *param_2,uint param_3)

{
  uint extraout_r1;
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;

  piVar4 = *(int **)(*(int *)this + param_1 * 4);
  if (piVar4 != (int *)0x0) {
    uVar3 = ((int *)*piVar4)[7];
    piVar1 = (int *)*piVar4;
    do {
      piVar2 = piVar1;
      if (((uVar3 == param_3) && (piVar2[1] == *(int *)param_2)) &&
         (*(int *)(param_2 + 4) == piVar2[2])) {
        return piVar4;
      }
      piVar1 = (int *)*piVar2;
      if (piVar1 == (int *)0x0) {
        return (int *)0x0;
      }
      uVar3 = piVar1[7];
      __aeabi_uidivmod(uVar3,*(undefined4 *)(this + 4));
      piVar4 = piVar2;
    } while (param_1 == extraout_r1);
  }
  return (int *)0x0;
}
