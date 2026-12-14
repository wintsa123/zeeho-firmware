// 功能：实现 SetUInt32：设置、写入或发送数据；调用 google::protobuf::internal::GeneratedMessageReflection::SetUInt32、FUN_00083f14、FUN_00084040、ExtensionSet::SetUInt32，使用字符串 "SetUInt32"，根据条件分支处理，读写参数对象字段。
// 名称：SetUInt32
// 地址：0x845a4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::GeneratedMessageReflection::SetUInt32(google::protobuf::Message*,
   google::protobuf::FieldDescriptor const*, unsigned int) const */

void __thiscall
google::protobuf::internal::GeneratedMessageReflection::SetUInt32
          (GeneratedMessageReflection *this,Message *param_1,FieldDescriptor *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  if (*(int *)(this + 4) != *(int *)(param_2 + 0x24)) {
    FUN_00083f14(*(int *)(this + 4),param_2,"SetUInt32","Field does not match message type.");
  }
  if (*(int *)(param_2 + 0x1c) == 3) {
    FUN_00083f14(*(undefined4 *)(this + 4),param_2,"SetUInt32",
                 "Field is repeated; the method requires a singular field.");
  }
  if (*(int *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(param_2 + 0x18) * 4) != 3) {
    FUN_00084040(*(undefined4 *)(this + 4),param_2,"SetUInt32",3);
  }
  if (param_2[0x20] != (FieldDescriptor)0x0) {
    ExtensionSet::SetUInt32
              ((ExtensionSet *)(param_1 + *(int *)(this + 0x18)),*(int *)(param_2 + 0x14),
               (uchar)param_2[0x18],param_3,param_2);
    return;
  }
  iVar2 = (int)param_2 - *(int *)(*(int *)(param_2 + 0x24) + 0x1c);
  iVar3 = iVar2 >> 3;
  uVar4 = iVar3 * 0x38e38e39;
  uVar1 = uVar4 + 0x1f & (int)uVar4 >> 0x20;
  if ((iVar2 >> 2 & 1U) == 0) {
    uVar1 = uVar4;
  }
  uVar4 = uVar4 & 0x1f;
  if (-1 < iVar3 * -0x38e38e39) {
    uVar4 = -(iVar3 * -0x38e38e39 & 0x1fU);
  }
  *(uint *)(param_1 + *(int *)(*(int *)(this + 0xc) + iVar3 * -0x1c71c71c)) = param_3;
  iVar2 = *(int *)(this + 0x10) + ((int)uVar1 >> 5) * 4;
  *(uint *)(param_1 + iVar2) = *(uint *)(param_1 + iVar2) | 1 << (uVar4 & 0xff);
  return;
}
