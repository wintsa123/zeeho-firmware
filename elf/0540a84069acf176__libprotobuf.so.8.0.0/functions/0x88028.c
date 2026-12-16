// 功能：实现 AddInt32：设置、写入或发送数据；调用 google::protobuf::internal::GeneratedMessageReflection::AddInt32、FUN_00083f14、FUN_00084040、ExtensionSet::AddInt32、Reserve，使用字符串 "AddInt32"，根据条件分支处理，读写参数对象字段。
// 名称：AddInt32
// 地址：0x88028
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::GeneratedMessageReflection::AddInt32(google::protobuf::Message*,
   google::protobuf::FieldDescriptor const*, int) const */

void __thiscall
google::protobuf::internal::GeneratedMessageReflection::AddInt32
          (GeneratedMessageReflection *this,Message *param_1,FieldDescriptor *param_2,int param_3)

{
  int iVar1;
  RepeatedField<int> *this_00;
  int iVar2;

  if (*(int *)(this + 4) != *(int *)(param_2 + 0x24)) {
    FUN_00083f14(*(int *)(this + 4),param_2,"AddInt32","Field does not match message type.");
  }
  if (*(int *)(param_2 + 0x1c) != 3) {
    FUN_00083f14(*(undefined4 *)(this + 4),param_2,"AddInt32",
                 "Field is singular; the method requires a repeated field.");
  }
  if (*(int *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(param_2 + 0x18) * 4) != 1) {
    FUN_00084040(*(undefined4 *)(this + 4),param_2,"AddInt32",1);
  }
  if (param_2[0x20] != (FieldDescriptor)0x0) {
    ExtensionSet::AddInt32
              ((ExtensionSet *)(param_1 + *(int *)(this + 0x18)),*(int *)(param_2 + 0x14),
               (uchar)param_2[0x18],*(bool *)(*(int *)(param_2 + 0x38) + 0x24),param_3,param_2);
    return;
  }
  iVar2 = *(int *)(*(int *)(this + 0xc) +
                  ((int)param_2 - *(int *)(*(int *)(param_2 + 0x24) + 0x1c) >> 3) * -0x1c71c71c);
  this_00 = (RepeatedField<int> *)(param_1 + iVar2);
  iVar1 = *(int *)(this_00 + 4);
  if (iVar1 == *(int *)(this_00 + 8)) {
    RepeatedField<int>::Reserve(this_00,iVar1 + 1);
    iVar1 = *(int *)(this_00 + 4);
    iVar2 = *(int *)(param_1 + iVar2);
    *(int *)(this_00 + 4) = iVar1 + 1;
    *(int *)(iVar2 + iVar1 * 4) = param_3;
  }
  else {
    iVar2 = *(int *)(param_1 + iVar2);
    *(int *)(this_00 + 4) = iVar1 + 1;
    *(int *)(iVar2 + iVar1 * 4) = param_3;
  }
  return;
}
