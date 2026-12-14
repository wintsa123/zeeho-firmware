// 功能：实现 _M_rehash：处理相关业务逻辑；调用 FUN_000887b8、__aeabi_uidivmod、operator_delete，操作全局量 LAB_00089664，根据条件分支处理，包含循环遍历。
// 名称：_M_rehash
// 地址：0x89600
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* std::_Hashtable<google::protobuf::Descriptor const*, std::pair<google::protobuf::Descriptor
   const* const, google::protobuf::Message const*>,
   std::allocator<std::pair<google::protobuf::Descriptor const* const, google::protobuf::Message
   const*> >, std::__detail::_Select1st, std::equal_to<google::protobuf::Descriptor const*>,
   google::protobuf::hash<google::protobuf::Descriptor const*>, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<true, false, true> >::_M_rehash(unsigned int, unsigned int
   const&) */

void std::
     _Hashtable<google::protobuf::Descriptor_const*,std::pair<google::protobuf::Descriptor_const*const,google::protobuf::Message_const*>,std::allocator<std::pair<google::protobuf::Descriptor_const*const,google::protobuf::Message_const*>>,std::__detail::_Select1st,std::equal_to<google::protobuf::Descriptor_const*>,google::protobuf::hash<google::protobuf::Descriptor_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
     ::_M_rehash(uint param_1,uint *param_2)

{
  undefined4 *puVar1;
  int extraout_r1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  if (param_2 == (uint *)0x1) {
    puVar1 = (undefined4 *)(param_1 + 0x18);
    *puVar1 = 0;
  }
  else {
    puVar1 = (undefined4 *)FUN_000887b8(param_2);
  }
  piVar3 = *(int **)(param_1 + 8);
  *(undefined4 *)(param_1 + 8) = 0;
  if (piVar3 != (int *)0x0) {
    iVar2 = 0;
    do {
      while( true ) {
        __aeabi_uidivmod(piVar3[3],param_2);
        piVar4 = (int *)*piVar3;
        if ((int *)puVar1[extraout_r1] == (int *)0x0) break;
        *piVar3 = *(int *)puVar1[extraout_r1];
        *(int **)puVar1[extraout_r1] = piVar3;
joined_r0x0008968e:
        piVar3 = piVar4;
        if (piVar4 == (int *)0x0) goto LAB_00089664;
      }
      *piVar3 = *(int *)(param_1 + 8);
      *(int **)(param_1 + 8) = piVar3;
      puVar1[extraout_r1] = param_1 + 8;
      if (*piVar3 != 0) {
        puVar1[iVar2] = piVar3;
        iVar2 = extraout_r1;
        goto joined_r0x0008968e;
      }
      iVar2 = extraout_r1;
      piVar3 = piVar4;
    } while (piVar4 != (int *)0x0);
  }
LAB_00089664:
  if (*(void **)param_1 != (void *)(param_1 + 0x18)) {
    operator_delete(*(void **)param_1);
  }
  *(undefined4 **)param_1 = puVar1;
  *(uint **)(param_1 + 4) = param_2;
  return;
}
