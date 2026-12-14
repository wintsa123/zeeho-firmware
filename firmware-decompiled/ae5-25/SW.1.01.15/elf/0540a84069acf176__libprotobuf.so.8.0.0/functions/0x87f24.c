// 功能：实现 AddEnum：设置、写入或发送数据；调用 google::protobuf::internal::GeneratedMessageReflection::AddEnum、FUN_00083f14、FUN_00084040、FUN_00083fa0、ExtensionSet::AddEnum，使用字符串 "AddEnum"，根据条件分支处理，读写参数对象字段。
// 名称：AddEnum
// 地址：0x87f24
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::GeneratedMessageReflection::AddEnum(google::protobuf::Message*,
   google::protobuf::FieldDescriptor const*, google::protobuf::EnumValueDescriptor const*) const */

void __thiscall
google::protobuf::internal::GeneratedMessageReflection::AddEnum
          (GeneratedMessageReflection *this,Message *param_1,FieldDescriptor *param_2,
          EnumValueDescriptor *param_3)

{
  int iVar1;
  RepeatedField<int> *this_00;
  int iVar2;
  undefined4 uVar3;

  if (*(int *)(this + 4) != *(int *)(param_2 + 0x24)) {
    FUN_00083f14(*(int *)(this + 4),param_2,"AddEnum","Field does not match message type.");
  }
  if (*(int *)(param_2 + 0x1c) != 3) {
    FUN_00083f14(*(undefined4 *)(this + 4),param_2,"AddEnum",
                 "Field is singular; the method requires a repeated field.");
  }
  if (*(int *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(param_2 + 0x18) * 4) != 8) {
    FUN_00084040(*(undefined4 *)(this + 4),param_2,"AddEnum",8);
  }
  if (*(int *)(param_2 + 0x30) != *(int *)(param_3 + 0xc)) {
    FUN_00083fa0(*(undefined4 *)(this + 4),param_2,"AddEnum",param_3);
  }
  if (param_2[0x20] != (FieldDescriptor)0x0) {
    ExtensionSet::AddEnum
              ((ExtensionSet *)(param_1 + *(int *)(this + 0x18)),*(int *)(param_2 + 0x14),
               (uchar)param_2[0x18],*(bool *)(*(int *)(param_2 + 0x38) + 0x24),*(int *)(param_3 + 8)
               ,param_2);
    return;
  }
  uVar3 = *(undefined4 *)(param_3 + 8);
  iVar2 = *(int *)(*(int *)(this + 0xc) +
                  ((int)param_2 - *(int *)(*(int *)(param_2 + 0x24) + 0x1c) >> 3) * -0x1c71c71c);
  this_00 = (RepeatedField<int> *)(param_1 + iVar2);
  iVar1 = *(int *)(this_00 + 4);
  if (iVar1 == *(int *)(this_00 + 8)) {
    RepeatedField<int>::Reserve(this_00,iVar1 + 1);
    iVar1 = *(int *)(this_00 + 4);
    iVar2 = *(int *)(param_1 + iVar2);
    *(int *)(this_00 + 4) = iVar1 + 1;
    *(undefined4 *)(iVar2 + iVar1 * 4) = uVar3;
  }
  else {
    iVar2 = *(int *)(param_1 + iVar2);
    *(int *)(this_00 + 4) = iVar1 + 1;
    *(undefined4 *)(iVar2 + iVar1 * 4) = uVar3;
  }
  return;
}
