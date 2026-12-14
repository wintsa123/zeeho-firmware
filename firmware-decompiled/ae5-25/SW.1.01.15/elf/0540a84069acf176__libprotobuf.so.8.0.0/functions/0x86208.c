// 功能：实现 AddUInt32：构造异常对象并抛出异常；调用 google::protobuf::internal::GeneratedMessageReflection::AddUInt32、FUN_00083f14、FUN_00084040、ExtensionSet::AddUInt32、__cxa_throw_bad_array_new_length，使用字符串 "AddUInt32"，根据条件分支处理，读写参数对象字段。
// 名称：AddUInt32
// 地址：0x86208
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::GeneratedMessageReflection::AddUInt32(google::protobuf::Message*,
   google::protobuf::FieldDescriptor const*, unsigned int) const */

void __thiscall
google::protobuf::internal::GeneratedMessageReflection::AddUInt32
          (GeneratedMessageReflection *this,Message *param_1,FieldDescriptor *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  void *__dest;
  int iVar3;
  int iVar4;
  void *__src;

  if (*(int *)(this + 4) != *(int *)(param_2 + 0x24)) {
    FUN_00083f14(*(int *)(this + 4),param_2,"AddUInt32","Field does not match message type.");
  }
  if (*(int *)(param_2 + 0x1c) != 3) {
    FUN_00083f14(*(undefined4 *)(this + 4),param_2,"AddUInt32",
                 "Field is singular; the method requires a repeated field.");
  }
  if (*(int *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(param_2 + 0x18) * 4) != 3) {
    FUN_00084040(*(undefined4 *)(this + 4),param_2,"AddUInt32",3);
  }
  if (param_2[0x20] != (FieldDescriptor)0x0) {
    ExtensionSet::AddUInt32
              ((ExtensionSet *)(param_1 + *(int *)(this + 0x18)),*(int *)(param_2 + 0x14),
               (uchar)param_2[0x18],*(bool *)(*(int *)(param_2 + 0x38) + 0x24),param_3,param_2);
    return;
  }
  iVar4 = *(int *)(*(int *)(this + 0xc) +
                  ((int)param_2 - *(int *)(*(int *)(param_2 + 0x24) + 0x1c) >> 3) * -0x1c71c71c);
  iVar3 = *(int *)(param_1 + iVar4 + 4);
  if (iVar3 == *(int *)(param_1 + iVar4 + 8)) {
    __src = *(void **)(param_1 + iVar4);
    iVar1 = iVar3 + 1;
    if (iVar3 + 1 < iVar3 * 2) {
      iVar1 = iVar3 * 2;
    }
    if (iVar1 < 5) {
      uVar2 = 0x10;
      *(undefined4 *)(param_1 + iVar4 + 8) = 4;
    }
    else {
      *(int *)(param_1 + iVar4 + 8) = iVar1;
      if (0x1ffffffe < iVar1) {
                    /* WARNING: Subroutine does not return */
        __cxa_throw_bad_array_new_length();
      }
      uVar2 = iVar1 << 2;
    }
    __dest = operator_new__(uVar2);
    *(void **)(param_1 + iVar4) = __dest;
    if (__src != (void *)0x0) {
      memcpy(__dest,__src,*(int *)(param_1 + iVar4 + 4) << 2);
      operator_delete__(__src);
      __dest = *(void **)(param_1 + iVar4);
    }
    iVar3 = *(int *)(param_1 + iVar4 + 4);
  }
  else {
    __dest = *(void **)(param_1 + iVar4);
  }
  *(int *)(param_1 + iVar4 + 4) = iVar3 + 1;
  *(uint *)((int)__dest + iVar3 * 4) = param_3;
  return;
}
