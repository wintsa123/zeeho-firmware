// 功能：_Map_base：按下标访问元素。
// 名称：operator[]
// 地址：0x81fd4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* std::__detail::_Map_base<google::protobuf::Descriptor const*,
   std::pair<google::protobuf::Descriptor const* const, google::protobuf::DynamicMessage::TypeInfo
   const*>, std::allocator<std::pair<google::protobuf::Descriptor const* const,
   google::protobuf::DynamicMessage::TypeInfo const*> >, std::__detail::_Select1st,
   std::equal_to<google::protobuf::Descriptor const*>,
   google::protobuf::hash<google::protobuf::Descriptor const*>, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<true, false, true>,
   true>::operator[](google::protobuf::Descriptor const* const&) */

int * __thiscall
std::__detail::
_Map_base<google::protobuf::Descriptor_const*,std::pair<google::protobuf::Descriptor_const*const,google::protobuf::DynamicMessage::TypeInfo_const*>,std::allocator<std::pair<google::protobuf::Descriptor_const*const,google::protobuf::DynamicMessage::TypeInfo_const*>>,std::__detail::_Select1st,std::equal_to<google::protobuf::Descriptor_const*>,google::protobuf::hash<google::protobuf::Descriptor_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
::operator[](_Map_base<google::protobuf::Descriptor_const*,std::pair<google::protobuf::Descriptor_const*const,google::protobuf::DynamicMessage::TypeInfo_const*>,std::allocator<std::pair<google::protobuf::Descriptor_const*const,google::protobuf::DynamicMessage::TypeInfo_const*>>,std::__detail::_Select1st,std::equal_to<google::protobuf::Descriptor_const*>,google::protobuf::hash<google::protobuf::Descriptor_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
             *this,Descriptor **param_1)

{
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  uint uVar1;
  int *piVar2;
  int iVar3;
  Descriptor *pDVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  Descriptor *pDVar10;
  uint local_34;
  char local_30 [4];
  uint local_2c;

  pDVar4 = *param_1;
  uVar8 = *(undefined4 *)(this + 4);
  __aeabi_uidivmod(pDVar4,uVar8);
  piVar5 = *(int **)(*(int *)this + extraout_r1 * 4);
  if (piVar5 != (int *)0x0) {
    pDVar10 = (Descriptor *)((int *)*piVar5)[3];
    piVar9 = (int *)*piVar5;
    while ((piVar2 = piVar9, pDVar4 != pDVar10 || (pDVar4 != (Descriptor *)piVar2[1]))) {
      piVar9 = (int *)*piVar2;
      if (piVar9 == (int *)0x0) goto LAB_00082036;
      pDVar10 = (Descriptor *)piVar9[3];
      __aeabi_uidivmod(pDVar10,uVar8);
      if (extraout_r1 != extraout_r1_00) goto LAB_00082036;
      piVar5 = piVar2;
    }
    if (*piVar5 != 0) {
      return (int *)(*piVar5 + 8);
    }
  }
LAB_00082036:
  piVar5 = operator_new(0x10);
  local_34 = *(uint *)(this + 0x14);
  piVar5[1] = (int)*param_1;
  uVar1 = *(uint *)(this + 4);
  *piVar5 = 0;
  piVar5[2] = 0;
  std::__detail::_Prime_rehash_policy::_M_need_rehash((uint)local_30,(uint)(this + 0x10),uVar1);
  iVar7 = extraout_r1;
  if (local_30[0] != '\0') {
    _Hashtable<google::protobuf::Descriptor_const*,std::pair<google::protobuf::Descriptor_const*const,google::protobuf::DynamicMessage::TypeInfo_const*>,std::allocator<std::pair<google::protobuf::Descriptor_const*const,google::protobuf::DynamicMessage::TypeInfo_const*>>,std::__detail::_Select1st,std::equal_to<google::protobuf::Descriptor_const*>,google::protobuf::hash<google::protobuf::Descriptor_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
    ::_M_rehash((_Hashtable<google::protobuf::Descriptor_const*,std::pair<google::protobuf::Descriptor_const*const,google::protobuf::DynamicMessage::TypeInfo_const*>,std::allocator<std::pair<google::protobuf::Descriptor_const*const,google::protobuf::DynamicMessage::TypeInfo_const*>>,std::__detail::_Select1st,std::equal_to<google::protobuf::Descriptor_const*>,google::protobuf::hash<google::protobuf::Descriptor_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                 *)this,local_2c,&local_34);
    __aeabi_uidivmod(pDVar4,*(undefined4 *)(this + 4));
    iVar7 = extraout_r1_01;
  }
  iVar7 = iVar7 * 4;
  iVar6 = *(int *)this;
  piVar5[3] = (int)pDVar4;
  if (*(int **)(iVar6 + iVar7) == (int *)0x0) {
    iVar3 = *(int *)(this + 8);
    *(int **)(this + 8) = piVar5;
    *piVar5 = iVar3;
    if (iVar3 != 0) {
      __aeabi_uidivmod(*(undefined4 *)(iVar3 + 0xc),*(undefined4 *)(this + 4));
      *(int **)(iVar6 + extraout_r1_02 * 4) = piVar5;
    }
    *(_Map_base<google::protobuf::Descriptor_const*,std::pair<google::protobuf::Descriptor_const*const,google::protobuf::DynamicMessage::TypeInfo_const*>,std::allocator<std::pair<google::protobuf::Descriptor_const*const,google::protobuf::DynamicMessage::TypeInfo_const*>>,std::__detail::_Select1st,std::equal_to<google::protobuf::Descriptor_const*>,google::protobuf::hash<google::protobuf::Descriptor_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
      **)(iVar6 + iVar7) = this + 8;
  }
  else {
    *piVar5 = **(int **)(iVar6 + iVar7);
    **(undefined4 **)(iVar6 + iVar7) = piVar5;
  }
  *(int *)(this + 0xc) = *(int *)(this + 0xc) + 1;
  return piVar5 + 2;
}
