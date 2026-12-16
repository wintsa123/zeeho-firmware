// 功能：实现 SetUInt64：设置、写入或发送数据；调用 google::protobuf::internal::GeneratedMessageReflection::SetUInt64、FUN_00083f14、FUN_00084040、ExtensionSet::SetUInt64，使用字符串 "SetUInt64"，根据条件分支处理，读写参数对象字段。
// 名称：SetUInt64
// 地址：0x84f2c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::GeneratedMessageReflection::SetUInt64(google::protobuf::Message*,
   google::protobuf::FieldDescriptor const*, unsigned long long) const */

void google::protobuf::internal::GeneratedMessageReflection::SetUInt64
               (Message *param_1,FieldDescriptor *param_2,ulonglong param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  FieldDescriptor *in_stack_00000000;
  undefined4 in_stack_00000004;

  iVar2 = (int)param_3;
  if (*(int *)(param_1 + 4) != *(int *)(iVar2 + 0x24)) {
    FUN_00083f14(*(int *)(param_1 + 4),iVar2,"SetUInt64","Field does not match message type.");
  }
  if (*(int *)(iVar2 + 0x1c) == 3) {
    FUN_00083f14(*(undefined4 *)(param_1 + 4),iVar2,"SetUInt64",
                 "Field is repeated; the method requires a singular field.");
  }
  if (*(int *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(iVar2 + 0x18) * 4) != 4) {
    FUN_00084040(*(undefined4 *)(param_1 + 4),iVar2,"SetUInt64",4);
  }
  if (*(char *)(iVar2 + 0x20) != '\0') {
    ExtensionSet::SetUInt64
              ((int)(param_2 + *(int *)(param_1 + 0x18)),(uchar)*(undefined4 *)(iVar2 + 0x14),
               (ulonglong)CONCAT14(*(char *)(iVar2 + 0x20),(uint)*(byte *)(iVar2 + 0x18)),
               in_stack_00000000);
    return;
  }
  iVar2 = iVar2 - *(int *)(*(int *)(iVar2 + 0x24) + 0x1c);
  iVar3 = iVar2 >> 3;
  uVar4 = iVar3 * 0x38e38e39;
  uVar1 = uVar4 + 0x1f & (int)uVar4 >> 0x20;
  if ((iVar2 >> 2 & 1U) == 0) {
    uVar1 = uVar4;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0xc) + iVar3 * -0x1c71c71c);
  uVar4 = uVar4 & 0x1f;
  if (-1 < iVar3 * -0x38e38e39) {
    uVar4 = -(iVar3 * -0x38e38e39 & 0x1fU);
  }
  iVar3 = *(int *)(param_1 + 0x10) + ((int)uVar1 >> 5) * 4;
  *(FieldDescriptor **)(param_2 + iVar2) = in_stack_00000000;
  *(undefined4 *)(param_2 + iVar2 + 4) = in_stack_00000004;
  *(uint *)(param_2 + iVar3) = *(uint *)(param_2 + iVar3) | 1 << (uVar4 & 0xff);
  return;
}
