// 功能：实现 SetEnum：设置、写入或发送数据；调用 google::protobuf::internal::GeneratedMessageReflection::SetEnum、FUN_00083f14、FUN_00084040、FUN_00083fa0、ExtensionSet::SetEnum，使用字符串 "SetEnum"，根据条件分支处理，读写参数对象字段。
// 名称：SetEnum
// 地址：0x86848
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::GeneratedMessageReflection::SetEnum(google::protobuf::Message*,
   google::protobuf::FieldDescriptor const*, google::protobuf::EnumValueDescriptor const*) const */

void __thiscall
google::protobuf::internal::GeneratedMessageReflection::SetEnum
          (GeneratedMessageReflection *this,Message *param_1,FieldDescriptor *param_2,
          EnumValueDescriptor *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  if (*(int *)(this + 4) != *(int *)(param_2 + 0x24)) {
    FUN_00083f14(*(int *)(this + 4),param_2,"SetEnum","Field does not match message type.");
  }
  if (*(int *)(param_2 + 0x1c) == 3) {
    FUN_00083f14(*(undefined4 *)(this + 4),param_2,"SetEnum",
                 "Field is repeated; the method requires a singular field.");
  }
  if (*(int *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(param_2 + 0x18) * 4) != 8) {
    FUN_00084040(*(undefined4 *)(this + 4),param_2,"SetEnum",8);
  }
  if (*(int *)(param_2 + 0x30) != *(int *)(param_3 + 0xc)) {
    FUN_00083fa0(*(undefined4 *)(this + 4),param_2,"SetEnum",param_3);
  }
  if (param_2[0x20] != (FieldDescriptor)0x0) {
    ExtensionSet::SetEnum
              ((ExtensionSet *)(param_1 + *(int *)(this + 0x18)),*(int *)(param_2 + 0x14),
               (uchar)param_2[0x18],*(int *)(param_3 + 8),param_2);
    return;
  }
  iVar2 = (int)param_2 - *(int *)(*(int *)(param_2 + 0x24) + 0x1c);
  iVar3 = iVar2 >> 3;
  uVar4 = iVar3 * 0x38e38e39;
  uVar1 = uVar4 + 0x1f & (int)uVar4 >> 0x20;
  if ((iVar2 >> 2 & 1U) == 0) {
    uVar1 = uVar4;
  }
  *(undefined4 *)(param_1 + *(int *)(*(int *)(this + 0xc) + iVar3 * -0x1c71c71c)) =
       *(undefined4 *)(param_3 + 8);
  uVar4 = uVar4 & 0x1f;
  if (-1 < iVar3 * -0x38e38e39) {
    uVar4 = -(iVar3 * -0x38e38e39 & 0x1fU);
  }
  iVar2 = *(int *)(this + 0x10) + ((int)uVar1 >> 5) * 4;
  *(uint *)(param_1 + iVar2) = *(uint *)(param_1 + iVar2) | 1 << (uVar4 & 0xff);
  return;
}
