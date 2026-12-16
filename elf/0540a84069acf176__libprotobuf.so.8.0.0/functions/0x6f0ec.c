// 功能：实现 _M_insert<google::protobuf::Descriptor_const*const&,std::__detail::_AllocNode<std::allocator<std:…：设置、写入或发送数据；调用 std::__detail::_Hash_node<google::protobuf::Descriptor const*, true> > > >、std::__detail::_Hash_node<google::protobuf::Descriptor_const*,true…
// 名称：_M_insert<google::protobuf::Descriptor_const*const&,std::__detail::_AllocNode<std::allocator<std::__detail::_Hash_node<google::protobuf::Descriptor_const*,true>>>>
// 地址：0x6f0ec
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* std::pair<std::__detail::_Node_iterator<google::protobuf::Descriptor const*, true, true>, bool>
   std::_Hashtable<google::protobuf::Descriptor const*, google::protobuf::Descriptor const*,
   std::allocator<google::protobuf::Descriptor const*>, std::__detail::_Identity,
   std::equal_to<google::protobuf::Descriptor const*>,
   google::protobuf::hash<google::protobuf::Descriptor const*>, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<true, true, true> >::_M_insert<google::protobuf::Descriptor
   const* const&,
   std::__detail::_AllocNode<std::allocator<std::__detail::_Hash_node<google::protobuf::Descriptor
   const*, true> > > >(google::protobuf::Descriptor const* const&,
   std::__detail::_AllocNode<std::allocator<std::__detail::_Hash_node<google::protobuf::Descriptor
   const*, true> > > const&, std::integral_constant<bool, true>, unsigned int) */

int * std::
      _Hashtable<google::protobuf::Descriptor_const*,google::protobuf::Descriptor_const*,std::allocator<google::protobuf::Descriptor_const*>,std::__detail::_Identity,std::equal_to<google::protobuf::Descriptor_const*>,google::protobuf::hash<google::protobuf::Descriptor_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
      ::
      _M_insert<google::protobuf::Descriptor_const*const&,std::__detail::_AllocNode<std::allocator<std::__detail::_Hash_node<google::protobuf::Descriptor_const*,true>>>>
                (int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  char local_30 [4];
  uint *local_2c;

  iVar4 = *param_3;
  iVar6 = param_2[1];
  __aeabi_uidivmod(iVar4,iVar6);
  piVar5 = *(int **)(*param_2 + extraout_r1 * 4);
  if (piVar5 != (int *)0x0) {
    iVar3 = ((int *)*piVar5)[2];
    piVar7 = (int *)*piVar5;
    while ((piVar1 = piVar7, iVar4 != iVar3 || (iVar4 != piVar1[1]))) {
      piVar7 = (int *)*piVar1;
      if (piVar7 == (int *)0x0) goto LAB_0006f160;
      iVar3 = piVar7[2];
      __aeabi_uidivmod(iVar3,iVar6);
      if (extraout_r1 != extraout_r1_00) goto LAB_0006f160;
      piVar5 = piVar1;
    }
    if (*piVar5 != 0) {
      *param_1 = *piVar5;
      *(undefined1 *)(param_1 + 1) = 0;
      return param_1;
    }
  }
LAB_0006f160:
  piVar5 = operator_new(0xc);
  uVar2 = param_2[1];
  piVar5[1] = *param_3;
  *piVar5 = 0;
  std::__detail::_Prime_rehash_policy::_M_need_rehash((uint)local_30,(uint)(param_2 + 4),uVar2);
  iVar6 = extraout_r1;
  if (local_30[0] != '\0') {
    _M_rehash((uint)param_2,local_2c);
    __aeabi_uidivmod(iVar4,param_2[1]);
    iVar6 = extraout_r1_01;
  }
  iVar6 = iVar6 * 4;
  iVar3 = *param_2;
  piVar5[2] = iVar4;
  if (*(int **)(iVar3 + iVar6) == (int *)0x0) {
    iVar4 = param_2[2];
    param_2[2] = (int)piVar5;
    *piVar5 = iVar4;
    if (iVar4 != 0) {
      __aeabi_uidivmod(*(undefined4 *)(iVar4 + 8),param_2[1]);
      *(int **)(iVar3 + extraout_r1_02 * 4) = piVar5;
    }
    *(int **)(iVar3 + iVar6) = param_2 + 2;
  }
  else {
    *piVar5 = **(int **)(iVar3 + iVar6);
    **(undefined4 **)(iVar3 + iVar6) = piVar5;
  }
  iVar4 = param_2[3];
  *param_1 = (int)piVar5;
  *(undefined1 *)(param_1 + 1) = 1;
  param_2[3] = iVar4 + 1;
  return param_1;
}
