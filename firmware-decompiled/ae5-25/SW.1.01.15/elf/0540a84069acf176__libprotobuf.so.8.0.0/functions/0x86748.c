// 功能：实现 AddString：设置、写入或发送数据；调用 google::protobuf::internal::GeneratedMessageReflection::AddString、FUN_00083f14、FUN_00084040、RepeatedPtrFieldBase::Reserve、StringTypeHandlerBase::New_abi_cxx11_，使用字符串 "AddString"，根据条件分支处理，读写参数对象字段。
// 名称：AddString
// 地址：0x86748
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::GeneratedMessageReflection::AddString(google::protobuf::Message*,
   google::protobuf::FieldDescriptor const*, std::__cxx11::string const&) const */

void google::protobuf::internal::GeneratedMessageReflection::AddString
               (Message *param_1,FieldDescriptor *param_2,string *param_3)

{
  string *psVar1;
  int iVar2;
  int iVar3;
  RepeatedPtrFieldBase *this;
  int iVar4;

  if (*(int *)(param_1 + 4) != *(int *)(param_3 + 0x24)) {
    FUN_00083f14(*(int *)(param_1 + 4),param_3,"AddString","Field does not match message type.");
  }
  if (*(int *)(param_3 + 0x1c) != 3) {
    FUN_00083f14(*(undefined4 *)(param_1 + 4),param_3,"AddString",
                 "Field is singular; the method requires a repeated field.");
  }
  if (*(int *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(param_3 + 0x18) * 4) != 9) {
    FUN_00084040(*(undefined4 *)(param_1 + 4),param_3,"AddString",9);
  }
  if (param_3[0x20] == (string)0x0) {
    iVar4 = *(int *)(*(int *)(param_1 + 0xc) +
                    ((int)param_3 - *(int *)(*(int *)(param_3 + 0x24) + 0x1c) >> 3) * -0x1c71c71c);
    this = (RepeatedPtrFieldBase *)(param_2 + iVar4);
    iVar3 = *(int *)(this + 4);
    iVar2 = *(int *)(this + 8);
    if (iVar3 < iVar2) {
      iVar2 = *(int *)(param_2 + iVar4);
      *(int *)(this + 4) = iVar3 + 1;
      psVar1 = *(string **)(iVar2 + iVar3 * 4);
    }
    else {
      if (iVar2 == *(int *)(this + 0xc)) {
        RepeatedPtrFieldBase::Reserve(this,iVar2 + 1);
        iVar2 = *(int *)(this + 8);
      }
      *(int *)(this + 8) = iVar2 + 1;
      psVar1 = (string *)StringTypeHandlerBase::New_abi_cxx11_();
      iVar3 = *(int *)(this + 4);
      iVar2 = *(int *)(param_2 + iVar4);
      *(int *)(this + 4) = iVar3 + 1;
      *(string **)(iVar2 + iVar3 * 4) = psVar1;
    }
  }
  else {
    psVar1 = (string *)
             ExtensionSet::AddString_abi_cxx11_
                       ((ExtensionSet *)(param_2 + *(int *)(param_1 + 0x18)),
                        *(int *)(param_3 + 0x14),(uchar)param_3[0x18],(FieldDescriptor *)param_3);
  }
  std::__cxx11::string::_M_assign(psVar1);
  return;
}
