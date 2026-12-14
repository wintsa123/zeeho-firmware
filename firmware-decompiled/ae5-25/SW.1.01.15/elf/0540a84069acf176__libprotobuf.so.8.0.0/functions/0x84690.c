// 功能：实现 SetBool：设置、写入或发送数据；调用 google::protobuf::internal::GeneratedMessageReflection::SetBool、FUN_00083f14、FUN_00084040、ExtensionSet::SetBool，使用字符串 "SetBool"，根据条件分支处理，读写参数对象字段。
// 名称：SetBool
// 地址：0x84690
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::GeneratedMessageReflection::SetBool(google::protobuf::Message*,
   google::protobuf::FieldDescriptor const*, bool) const */

void __thiscall
google::protobuf::internal::GeneratedMessageReflection::SetBool
          (GeneratedMessageReflection *this,Message *param_1,FieldDescriptor *param_2,bool param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;

  if (*(int *)(this + 4) != *(int *)(param_2 + 0x24)) {
    FUN_00083f14(*(int *)(this + 4),param_2,"SetBool","Field does not match message type.");
  }
  if (*(int *)(param_2 + 0x1c) == 3) {
    FUN_00083f14(*(undefined4 *)(this + 4),param_2,"SetBool",
                 "Field is repeated; the method requires a singular field.");
  }
  if (*(int *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(param_2 + 0x18) * 4) != 7) {
    FUN_00084040(*(undefined4 *)(this + 4),param_2,"SetBool",7);
  }
  if (param_2[0x20] != (FieldDescriptor)0x0) {
    ExtensionSet::SetBool
              ((ExtensionSet *)(param_1 + *(int *)(this + 0x18)),*(int *)(param_2 + 0x14),
               (uchar)param_2[0x18],param_3,param_2);
    return;
  }
  iVar3 = (int)param_2 - *(int *)(*(int *)(param_2 + 0x24) + 0x1c);
  bVar1 = (iVar3 >> 2 & 1U) != 0;
  iVar3 = iVar3 >> 3;
  uVar4 = iVar3 * 0x38e38e39;
  param_1[*(int *)(*(int *)(this + 0xc) + iVar3 * -0x1c71c71c)] = (Message)param_3;
  if (param_2[0x20] != (FieldDescriptor)0x0) {
    if (*(int *)(param_2 + 0x28) == 0) {
      iVar3 = (int)param_2 - *(int *)(*(int *)(param_2 + 0x10) + 0x40);
      bVar1 = (iVar3 >> 2 & 1U) != 0;
      uVar4 = (iVar3 >> 3) * 0x38e38e39;
    }
    else {
      iVar3 = (int)param_2 - *(int *)(*(int *)(param_2 + 0x28) + 0x3c);
      bVar1 = (iVar3 >> 2 & 1U) != 0;
      uVar4 = (iVar3 >> 3) * 0x38e38e39;
    }
  }
  uVar2 = uVar4 + 0x1f & (int)uVar4 >> 0x20;
  if (!bVar1) {
    uVar2 = uVar4;
  }
  uVar5 = uVar4 & 0x1f;
  if (-1 < (int)-uVar4) {
    uVar5 = -(-uVar4 & 0x1f);
  }
  iVar3 = *(int *)(this + 0x10) + ((int)uVar2 >> 5) * 4;
  *(uint *)(param_1 + iVar3) = *(uint *)(param_1 + iVar3) | 1 << (uVar5 & 0xff);
  return;
}
