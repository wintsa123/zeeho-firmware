// 功能：实现 SetString：设置、写入或发送数据；调用 google::protobuf::internal::GeneratedMessageReflection::SetString、FUN_00083f14、FUN_00084040、operator_new、std::__cxx11::string::_M_construct<char*>，使用字符串 "SetString"，根据条件分支处理，读写参数对象字段。
// 名称：SetString
// 地址：0x88384
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::GeneratedMessageReflection::SetString(google::protobuf::Message*,
   google::protobuf::FieldDescriptor const*, std::__cxx11::string const&) const */

void __thiscall
google::protobuf::internal::GeneratedMessageReflection::SetString
          (GeneratedMessageReflection *this,Message *param_1,FieldDescriptor *param_2,
          string *param_3)

{
  int iVar1;
  string *psVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;

  if (*(int *)(this + 4) != *(int *)(param_2 + 0x24)) {
    FUN_00083f14(*(int *)(this + 4),param_2,"SetString","Field does not match message type.");
  }
  if (*(int *)(param_2 + 0x1c) == 3) {
    FUN_00083f14(*(undefined4 *)(this + 4),param_2,"SetString",
                 "Field is repeated; the method requires a singular field.");
  }
  if (*(int *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(param_2 + 0x18) * 4) != 9) {
    FUN_00084040(*(undefined4 *)(this + 4),param_2,"SetString",9);
  }
  if (param_2[0x20] == (FieldDescriptor)0x0) {
    iVar1 = *(int *)(this + 0xc);
    iVar8 = *(int *)(this + 8);
    iVar5 = (int)param_2 - *(int *)(*(int *)(param_2 + 0x24) + 0x1c);
    iVar6 = iVar5 >> 3;
    uVar7 = iVar6 * 0x38e38e39;
    uVar9 = uVar7 & 0x1f;
    uVar4 = uVar7 + 0x1f & (int)uVar7 >> 0x20;
    if ((iVar5 >> 2 & 1U) == 0) {
      uVar4 = uVar7;
    }
    if (-1 < iVar6 * -0x38e38e39) {
      uVar9 = -(iVar6 * -0x38e38e39 & 0x1fU);
    }
    iVar5 = *(int *)(this + 0x10) + ((int)uVar4 >> 5) * 4;
    *(uint *)(param_1 + iVar5) = *(uint *)(param_1 + iVar5) | 1 << (uVar9 & 0xff);
    iVar1 = *(int *)(iVar1 + iVar6 * -0x1c71c71c);
    psVar2 = *(string **)(param_1 + iVar1);
    if (psVar2 == *(string **)(iVar8 + iVar1)) {
      piVar3 = operator_new(0x18);
      iVar5 = *(int *)param_3;
      iVar6 = *(int *)(param_3 + 4);
      *piVar3 = (int)(piVar3 + 2);
      std::__cxx11::string::_M_construct<char*>(piVar3,iVar5,iVar6 + iVar5,0);
      *(int **)(param_1 + iVar1) = piVar3;
      return;
    }
  }
  else {
    psVar2 = (string *)
             ExtensionSet::MutableString_abi_cxx11_
                       ((ExtensionSet *)(param_1 + *(int *)(this + 0x18)),*(int *)(param_2 + 0x14),
                        (uchar)param_2[0x18],param_2);
  }
  std::__cxx11::string::_M_assign(psVar2);
  return;
}
