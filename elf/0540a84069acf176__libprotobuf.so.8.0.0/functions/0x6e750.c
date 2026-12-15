// 功能：实现 _M_find_before_node：查询、读取或获取所需数据；调用 strcmp、__aeabi_uidivmod，根据条件分支处理，包含循环遍历。
// 名称：_M_find_before_node
// 地址：0x6e750
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* std::_Hashtable<char const*, std::pair<char const* const, google::protobuf::FileDescriptor
   const*>, std::allocator<std::pair<char const* const, google::protobuf::FileDescriptor const*> >,
   std::__detail::_Select1st, google::protobuf::streq, google::protobuf::hash<char const*>,
   std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Prime_rehash_policy, std::__detail::_Hashtable_traits<true, false, true>
   >::_M_find_before_node(unsigned int, char const* const&, unsigned int) const */

int * __thiscall
std::
_Hashtable<char_const*,std::pair<char_const*const,google::protobuf::FileDescriptor_const*>,std::allocator<std::pair<char_const*const,google::protobuf::FileDescriptor_const*>>,std::__detail::_Select1st,google::protobuf::streq,google::protobuf::hash<char_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
::_M_find_before_node
          (_Hashtable<char_const*,std::pair<char_const*const,google::protobuf::FileDescriptor_const*>,std::allocator<std::pair<char_const*const,google::protobuf::FileDescriptor_const*>>,std::__detail::_Select1st,google::protobuf::streq,google::protobuf::hash<char_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
           *this,uint param_1,char **param_2,uint param_3)

{
  int iVar1;
  uint extraout_r1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;

  piVar5 = *(int **)(*(int *)this + param_1 * 4);
  if (piVar5 != (int *)0x0) {
    uVar2 = ((int *)*piVar5)[3];
    piVar3 = (int *)*piVar5;
    while ((piVar4 = piVar3, param_3 != uVar2 ||
           (iVar1 = strcmp(*param_2,(char *)piVar4[1]), iVar1 != 0))) {
      piVar3 = (int *)*piVar4;
      if (piVar3 == (int *)0x0) {
        return (int *)0x0;
      }
      uVar2 = piVar3[3];
      __aeabi_uidivmod(uVar2,*(undefined4 *)(this + 4));
      piVar5 = piVar4;
      if (param_1 != extraout_r1) {
        return (int *)0x0;
      }
    }
  }
  return piVar5;
}
