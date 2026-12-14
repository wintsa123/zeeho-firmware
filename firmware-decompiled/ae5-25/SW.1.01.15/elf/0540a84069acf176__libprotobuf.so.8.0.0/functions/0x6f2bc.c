// 功能：实现 _M_insert<std::__cxx11::string_const&,std::__detail::_AllocNode<std::allocator<std::__detail::_Ha…：设置、写入或发送数据；调用 std::__detail::_Hash_node<std::__cxx11::string, true> > > >、std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>>>、__aeabi_ui…
// 名称：_M_insert<std::__cxx11::string_const&,std::__detail::_AllocNode<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>>>
// 地址：0x6f2bc
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* std::pair<std::__detail::_Node_iterator<std::__cxx11::string, true, true>, bool>
   std::_Hashtable<std::__cxx11::string, std::__cxx11::string, std::allocator<std::__cxx11::string
   >, std::__detail::_Identity, std::equal_to<std::__cxx11::string >,
   google::protobuf::hash<std::__cxx11::string >, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<true, true, true> >::_M_insert<std::__cxx11::string const&,
   std::__detail::_AllocNode<std::allocator<std::__detail::_Hash_node<std::__cxx11::string, true> >
   > >(std::__cxx11::string const&,
   std::__detail::_AllocNode<std::allocator<std::__detail::_Hash_node<std::__cxx11::string, true> >
   > const&, std::integral_constant<bool, true>, unsigned int) */

int * std::
      _Hashtable<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
      ::
      _M_insert<std::__cxx11::string_const&,std::__detail::_AllocNode<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>>>
                (int *param_1,int *param_2,int *param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6)

{
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  byte *__s1;
  byte *pbVar1;
  size_t __n;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int local_3c;
  char local_30 [4];
  uint *local_2c;

  __s1 = (byte *)*param_3;
  uVar2 = (uint)*__s1;
  if (uVar2 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    pbVar1 = __s1;
    do {
      iVar3 = iVar3 * 5 + uVar2;
      pbVar1 = pbVar1 + 1;
      uVar2 = (uint)*pbVar1;
    } while (uVar2 != 0);
  }
  iVar6 = param_2[1];
  __aeabi_uidivmod(iVar3,iVar6);
  piVar5 = *(int **)(*param_2 + extraout_r1 * 4);
  if (piVar5 != (int *)0x0) {
    iVar7 = ((int *)*piVar5)[7];
    piVar8 = (int *)*piVar5;
    while (((iVar7 != iVar3 || (__n = param_3[1], __n != piVar8[2])) ||
           ((__n != 0 && (iVar7 = memcmp(__s1,(void *)piVar8[1],__n), iVar7 != 0))))) {
      piVar4 = (int *)*piVar8;
      if (piVar4 == (int *)0x0) goto LAB_0006f366;
      iVar7 = piVar4[7];
      __aeabi_uidivmod(iVar7,iVar6);
      if (extraout_r1 != extraout_r1_00) goto LAB_0006f366;
      piVar5 = piVar8;
      piVar8 = piVar4;
    }
    if (*piVar5 != 0) {
      *param_1 = *piVar5;
      *(undefined1 *)(param_1 + 1) = 0;
      return param_1;
    }
  }
LAB_0006f366:
  piVar5 = operator_new(0x20);
  iVar6 = *param_3;
  iVar7 = param_3[1];
  *piVar5 = 0;
  piVar5[1] = (int)(piVar5 + 3);
  __cxx11::string::_M_construct<char*>(piVar5 + 1,iVar6,iVar7 + iVar6,0);
  std::__detail::_Prime_rehash_policy::_M_need_rehash((uint)local_30,(uint)(param_2 + 4),param_2[1])
  ;
  local_3c = extraout_r1;
  if (local_30[0] != '\0') {
    _M_rehash((uint)param_2,local_2c);
    __aeabi_uidivmod(iVar3,param_2[1]);
    local_3c = extraout_r1_01;
  }
  local_3c = local_3c * 4;
  iVar6 = *param_2;
  piVar5[7] = iVar3;
  if (*(int **)(iVar6 + local_3c) == (int *)0x0) {
    iVar3 = param_2[2];
    param_2[2] = (int)piVar5;
    *piVar5 = iVar3;
    if (iVar3 != 0) {
      __aeabi_uidivmod(*(undefined4 *)(iVar3 + 0x1c),param_2[1],local_3c,iVar3,param_6);
      *(int **)(iVar6 + extraout_r1_02 * 4) = piVar5;
    }
    *(int **)(iVar6 + local_3c) = param_2 + 2;
  }
  else {
    *piVar5 = **(int **)(iVar6 + local_3c);
    **(undefined4 **)(iVar6 + local_3c) = piVar5;
  }
  iVar3 = param_2[3];
  *param_1 = (int)piVar5;
  *(undefined1 *)(param_1 + 1) = 1;
  param_2[3] = iVar3 + 1;
  return param_1;
}
