// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00054870、operator_delete，使用字符串 "double"，并访问全局量 DAT_000a1860，根据条件分支处理。
// 名称：FUN_000548d8
// 地址：0x548d8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

_Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
* FUN_000548d8(_Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
               *param_1)

{
  undefined4 *puVar1;
  undefined1 *local_28 [2];
  undefined1 auStack_20 [16];

  *(_Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
    **)param_1 = param_1 + 0x18;
  *(undefined4 *)(param_1 + 4) = 1;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0x3f800000;
  FUN_00054870(local_28,"double");
  puVar1 = (undefined4 *)
           std::__detail::
           _Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
           ::operator[](param_1,(string *)local_28);
  *puVar1 = 1;
  if (local_28[0] != auStack_20) {
    operator_delete(local_28[0]);
  }
  FUN_00054870(local_28,"float");
  puVar1 = (undefined4 *)
           std::__detail::
           _Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
           ::operator[](param_1,(string *)local_28);
  *puVar1 = 2;
  if (local_28[0] != auStack_20) {
    operator_delete(local_28[0]);
  }
  FUN_00054870(local_28,"uint64");
  puVar1 = (undefined4 *)
           std::__detail::
           _Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
           ::operator[](param_1,(string *)local_28);
  *puVar1 = 4;
  if (local_28[0] != auStack_20) {
    operator_delete(local_28[0]);
  }
  FUN_00054870(local_28,"fixed64");
  puVar1 = (undefined4 *)
           std::__detail::
           _Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
           ::operator[](param_1,(string *)local_28);
  *puVar1 = 6;
  if (local_28[0] != auStack_20) {
    operator_delete(local_28[0]);
  }
  FUN_00054870(local_28,"fixed32");
  puVar1 = (undefined4 *)
           std::__detail::
           _Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
           ::operator[](param_1,(string *)local_28);
  *puVar1 = 7;
  if (local_28[0] != auStack_20) {
    operator_delete(local_28[0]);
  }
  FUN_00054870(local_28,&DAT_000a1860);
  puVar1 = (undefined4 *)
           std::__detail::
           _Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
           ::operator[](param_1,(string *)local_28);
  *puVar1 = 8;
  if (local_28[0] != auStack_20) {
    operator_delete(local_28[0]);
  }
  FUN_00054870(local_28,"string");
  puVar1 = (undefined4 *)
           std::__detail::
           _Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
           ::operator[](param_1,(string *)local_28);
  *puVar1 = 9;
  if (local_28[0] != auStack_20) {
    operator_delete(local_28[0]);
  }
  FUN_00054870(local_28,"group");
  puVar1 = (undefined4 *)
           std::__detail::
           _Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
           ::operator[](param_1,(string *)local_28);
  *puVar1 = 10;
  if (local_28[0] != auStack_20) {
    operator_delete(local_28[0]);
  }
  FUN_00054870(local_28,"bytes");
  puVar1 = (undefined4 *)
           std::__detail::
           _Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
           ::operator[](param_1,(string *)local_28);
  *puVar1 = 0xc;
  if (local_28[0] != auStack_20) {
    operator_delete(local_28[0]);
  }
  FUN_00054870(local_28,"uint32");
  puVar1 = (undefined4 *)
           std::__detail::
           _Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
           ::operator[](param_1,(string *)local_28);
  *puVar1 = 0xd;
  if (local_28[0] != auStack_20) {
    operator_delete(local_28[0]);
  }
  FUN_00054870(local_28,"sfixed32");
  puVar1 = (undefined4 *)
           std::__detail::
           _Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
           ::operator[](param_1,(string *)local_28);
  *puVar1 = 0xf;
  if (local_28[0] != auStack_20) {
    operator_delete(local_28[0]);
  }
  FUN_00054870(local_28,"sfixed64");
  puVar1 = (undefined4 *)
           std::__detail::
           _Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
           ::operator[](param_1,(string *)local_28);
  *puVar1 = 0x10;
  if (local_28[0] != auStack_20) {
    operator_delete(local_28[0]);
  }
  FUN_00054870(local_28,"int32");
  puVar1 = (undefined4 *)
           std::__detail::
           _Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
           ::operator[](param_1,(string *)local_28);
  *puVar1 = 5;
  if (local_28[0] != auStack_20) {
    operator_delete(local_28[0]);
  }
  FUN_00054870(local_28,"int64");
  puVar1 = (undefined4 *)
           std::__detail::
           _Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
           ::operator[](param_1,(string *)local_28);
  *puVar1 = 3;
  if (local_28[0] != auStack_20) {
    operator_delete(local_28[0]);
  }
  FUN_00054870(local_28,"sint32");
  puVar1 = (undefined4 *)
           std::__detail::
           _Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
           ::operator[](param_1,(string *)local_28);
  *puVar1 = 0x11;
  if (local_28[0] != auStack_20) {
    operator_delete(local_28[0]);
  }
  FUN_00054870(local_28,"sint64");
  puVar1 = (undefined4 *)
           std::__detail::
           _Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
           ::operator[](param_1,(string *)local_28);
  *puVar1 = 0x12;
  if (local_28[0] != auStack_20) {
    operator_delete(local_28[0]);
  }
  return param_1;
}
