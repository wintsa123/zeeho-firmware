// 功能：实现 AddFile：设置、写入或发送数据；调用 google::protobuf::DescriptorPool::Tables::AddFile、operator_new、__aeabi_uidivmod、_M_find_before_node、operator_delete，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：AddFile
// 地址：0x67d08
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorPool::Tables::AddFile(google::protobuf::FileDescriptor const*) */

undefined4 __thiscall
google::protobuf::DescriptorPool::Tables::AddFile(Tables *this,FileDescriptor *param_1)

{
  int *piVar1;
  int *piVar2;
  uint extraout_r1;
  uint extraout_r1_00;
  int extraout_r1_01;
  uint uVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  char *local_30;
  uint *local_2c;

  pbVar6 = (byte *)**(undefined4 **)param_1;
  piVar1 = operator_new(0x10);
  uVar5 = 0;
  piVar1[1] = (int)pbVar6;
  piVar1[2] = (int)param_1;
  *piVar1 = 0;
  uVar3 = (uint)*pbVar6;
  if (uVar3 == 0) {
    uVar5 = 0;
  }
  else {
    do {
      uVar5 = uVar5 * 5 + uVar3;
      pbVar6 = pbVar6 + 1;
      uVar3 = (uint)*pbVar6;
    } while (uVar3 != 0);
  }
  uVar3 = *(uint *)(this + 0x94);
  __aeabi_uidivmod(uVar5,uVar3);
  piVar2 = (int *)std::
                  _Hashtable<char_const*,std::pair<char_const*const,google::protobuf::FileDescriptor_const*>,std::allocator<std::pair<char_const*const,google::protobuf::FileDescriptor_const*>>,std::__detail::_Select1st,google::protobuf::streq,google::protobuf::hash<char_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                  ::_M_find_before_node
                            ((_Hashtable<char_const*,std::pair<char_const*const,google::protobuf::FileDescriptor_const*>,std::allocator<std::pair<char_const*const,google::protobuf::FileDescriptor_const*>>,std::__detail::_Select1st,google::protobuf::streq,google::protobuf::hash<char_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                              *)(this + 0x90),extraout_r1,(char **)(piVar1 + 1),uVar5);
  if ((piVar2 != (int *)0x0) && (*piVar2 != 0)) {
    operator_delete(piVar1);
    return 0;
  }
  std::__detail::_Prime_rehash_policy::_M_need_rehash((uint)&local_30,(uint)(this + 0xa0),uVar3);
  uVar3 = extraout_r1;
  if ((char)local_30 != '\0') {
    std::
    _Hashtable<char_const*,std::pair<char_const*const,google::protobuf::FileDescriptor_const*>,std::allocator<std::pair<char_const*const,google::protobuf::FileDescriptor_const*>>,std::__detail::_Select1st,google::protobuf::streq,google::protobuf::hash<char_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
    ::_M_rehash((uint)(this + 0x90),local_2c);
    __aeabi_uidivmod(uVar5,*(undefined4 *)(this + 0x94));
    uVar3 = extraout_r1_00;
  }
  iVar7 = *(int *)(this + 0x90);
  piVar1[3] = uVar5;
  piVar2 = *(int **)(iVar7 + uVar3 * 4);
  if (piVar2 == (int *)0x0) {
    iVar4 = *(int *)(this + 0x98);
    *(int **)(this + 0x98) = piVar1;
    *piVar1 = iVar4;
    if (iVar4 != 0) {
      __aeabi_uidivmod(*(undefined4 *)(iVar4 + 0xc),*(undefined4 *)(this + 0x94));
      *(int **)(iVar7 + extraout_r1_01 * 4) = piVar1;
    }
    *(Tables **)(iVar7 + uVar3 * 4) = this + 0x98;
  }
  else {
    *piVar1 = *piVar2;
    **(undefined4 **)(iVar7 + uVar3 * 4) = piVar1;
  }
  local_30 = (char *)**(undefined4 **)param_1;
  *(int *)(this + 0x9c) = *(int *)(this + 0x9c) + 1;
  std::vector<char_const*,std::allocator<char_const*>>::emplace_back<char_const*>
            ((vector<char_const*,std::allocator<char_const*>> *)(this + 0xdc),&local_30);
  return 1;
}
