// 功能：实现 AddBool：设置、写入或发送数据；调用 google::protobuf::internal::GeneratedMessageReflection::AddBool、FUN_00083f14、FUN_00084040、ExtensionSet::AddBool、operator_new__，使用字符串 "AddBool"，根据条件分支处理，读写参数对象字段。
// 名称：AddBool
// 地址：0x85fdc
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::GeneratedMessageReflection::AddBool(google::protobuf::Message*,
   google::protobuf::FieldDescriptor const*, bool) const */

void __thiscall
google::protobuf::internal::GeneratedMessageReflection::AddBool
          (GeneratedMessageReflection *this,Message *param_1,FieldDescriptor *param_2,bool param_3)

{
  int iVar1;
  uint uVar2;
  void *__dest;
  int iVar3;
  void *__src;

  if (*(int *)(this + 4) != *(int *)(param_2 + 0x24)) {
    FUN_00083f14(*(int *)(this + 4),param_2,"AddBool","Field does not match message type.");
  }
  if (*(int *)(param_2 + 0x1c) != 3) {
    FUN_00083f14(*(undefined4 *)(this + 4),param_2,"AddBool",
                 "Field is singular; the method requires a repeated field.");
  }
  if (*(int *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(param_2 + 0x18) * 4) != 7) {
    FUN_00084040(*(undefined4 *)(this + 4),param_2,"AddBool",7);
  }
  if (param_2[0x20] != (FieldDescriptor)0x0) {
    ExtensionSet::AddBool
              ((ExtensionSet *)(param_1 + *(int *)(this + 0x18)),*(int *)(param_2 + 0x14),
               (uchar)param_2[0x18],*(bool *)(*(int *)(param_2 + 0x38) + 0x24),param_3,param_2);
    return;
  }
  iVar3 = *(int *)(*(int *)(this + 0xc) +
                  ((int)param_2 - *(int *)(*(int *)(param_2 + 0x24) + 0x1c) >> 3) * -0x1c71c71c);
  iVar1 = *(int *)(param_1 + iVar3 + 4);
  if (iVar1 == *(int *)(param_1 + iVar3 + 8)) {
    __src = *(void **)(param_1 + iVar3);
    uVar2 = iVar1 * 2;
    if (iVar1 * 2 < (int)(iVar1 + 1U)) {
      uVar2 = iVar1 + 1U;
    }
    if ((int)uVar2 < 4) {
      uVar2 = 4;
    }
    *(uint *)(param_1 + iVar3 + 8) = uVar2;
    __dest = operator_new__(uVar2);
    *(void **)(param_1 + iVar3) = __dest;
    if (__src != (void *)0x0) {
      memcpy(__dest,__src,*(size_t *)(param_1 + iVar3 + 4));
      operator_delete__(__src);
      __dest = *(void **)(param_1 + iVar3);
    }
    iVar1 = *(int *)(param_1 + iVar3 + 4);
  }
  else {
    __dest = *(void **)(param_1 + iVar3);
  }
  *(int *)(param_1 + iVar3 + 4) = iVar1 + 1;
  *(bool *)((int)__dest + iVar1) = param_3;
  return;
}
