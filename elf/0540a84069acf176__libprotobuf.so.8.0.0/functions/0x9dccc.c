// 功能：_Map_base：按下标访问元素。
// 名称：operator[]
// 地址：0x9dccc
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* std::__detail::_Map_base<std::__cxx11::string, std::pair<std::__cxx11::string const,
   google::protobuf::FieldDescriptorProto_Type>, std::allocator<std::pair<std::__cxx11::string
   const, google::protobuf::FieldDescriptorProto_Type> >, std::__detail::_Select1st,
   std::equal_to<std::__cxx11::string >, google::protobuf::hash<std::__cxx11::string >,
   std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Prime_rehash_policy, std::__detail::_Hashtable_traits<true, false, true>,
   true>::operator[](std::__cxx11::string&&) */

int * __thiscall
std::__detail::
_Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
::operator[](_Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
             *this,string *param_1)

{
  int *piVar1;
  uint extraout_r1;
  int iVar2;
  uint extraout_r1_00;
  int extraout_r1_01;
  string *psVar3;
  int iVar4;
  uint uVar5;
  string *psVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  uint local_2c;
  char local_28 [4];
  uint local_24;

  pbVar10 = *(byte **)param_1;
  uVar5 = (uint)*pbVar10;
  if (uVar5 == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = 0;
    do {
      uVar9 = uVar9 * 5 + uVar5;
      pbVar10 = pbVar10 + 1;
      uVar5 = (uint)*pbVar10;
    } while (uVar5 != 0);
  }
  __aeabi_uidivmod(uVar9,*(undefined4 *)(this + 4));
  piVar1 = (int *)_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                  ::_M_find_before_node
                            ((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                              *)this,extraout_r1,param_1,uVar9);
  if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
    return (int *)(*piVar1 + 0x1c);
  }
  piVar1 = operator_new(0x24);
  psVar6 = param_1 + 8;
  psVar3 = *(string **)param_1;
  *piVar1 = 0;
  piVar1[1] = (int)(piVar1 + 3);
  if (psVar3 == psVar6) {
    iVar2 = *(int *)(param_1 + 0xc);
    iVar8 = *(int *)(param_1 + 0x10);
    piVar1[3] = *(int *)psVar6;
    iVar4 = *(int *)(param_1 + 0x14);
    piVar1[4] = iVar2;
    piVar1[5] = iVar8;
    piVar1[6] = iVar4;
  }
  else {
    iVar2 = *(int *)(param_1 + 8);
    piVar1[1] = (int)psVar3;
    piVar1[3] = iVar2;
  }
  iVar2 = *(int *)(param_1 + 4);
  *(string **)param_1 = psVar6;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[8] = (string)0x0;
  local_2c = *(uint *)(this + 0x14);
  piVar1[7] = 0;
  piVar1[2] = iVar2;
  std::__detail::_Prime_rehash_policy::_M_need_rehash
            ((uint)local_28,(uint)(this + 0x10),*(uint *)(this + 4));
  uVar5 = extraout_r1;
  if (local_28[0] != '\0') {
    _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
    ::_M_rehash((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                 *)this,local_24,&local_2c);
    __aeabi_uidivmod(uVar9,*(undefined4 *)(this + 4));
    uVar5 = extraout_r1_00;
  }
  iVar2 = *(int *)this;
  piVar1[8] = uVar9;
  piVar7 = *(int **)(iVar2 + uVar5 * 4);
  if (piVar7 == (int *)0x0) {
    iVar8 = *(int *)(this + 8);
    *(int **)(this + 8) = piVar1;
    *piVar1 = iVar8;
    if (iVar8 != 0) {
      __aeabi_uidivmod(*(undefined4 *)(iVar8 + 0x20),*(undefined4 *)(this + 4));
      *(int **)(iVar2 + extraout_r1_01 * 4) = piVar1;
    }
    *(_Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
      **)(iVar2 + uVar5 * 4) = this + 8;
  }
  else {
    *piVar1 = *piVar7;
    **(undefined4 **)(iVar2 + uVar5 * 4) = piVar1;
  }
  *(int *)(this + 0xc) = *(int *)(this + 0xc) + 1;
  return piVar1 + 7;
}
