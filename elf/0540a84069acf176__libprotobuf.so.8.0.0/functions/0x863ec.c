// 功能：实现 AddUInt64：构造异常对象并抛出异常；调用 google::protobuf::internal::GeneratedMessageReflection::AddUInt64、FUN_00083f14、FUN_00084040、ExtensionSet::AddUInt64、__cxa_throw_bad_array_new_length，使用字符串 "AddUInt64"，根据条件分支处理，读写参数对象字段。
// 名称：AddUInt64
// 地址：0x863ec
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::GeneratedMessageReflection::AddUInt64(google::protobuf::Message*,
   google::protobuf::FieldDescriptor const*, unsigned long long) const */

void google::protobuf::internal::GeneratedMessageReflection::AddUInt64
               (Message *param_1,FieldDescriptor *param_2,ulonglong param_3)

{
  int iVar1;
  uint uVar2;
  FieldDescriptor *pFVar3;
  void *__dest;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  void *__src;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;

  pFVar3 = (FieldDescriptor *)param_3;
  if (*(int *)(param_1 + 4) != *(int *)(pFVar3 + 0x24)) {
    FUN_00083f14(*(int *)(param_1 + 4),pFVar3,"AddUInt64","Field does not match message type.");
  }
  if (*(int *)(pFVar3 + 0x1c) != 3) {
    FUN_00083f14(*(undefined4 *)(param_1 + 4),pFVar3,"AddUInt64",
                 "Field is singular; the method requires a repeated field.");
  }
  if (*(int *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(pFVar3 + 0x18) * 4) != 4) {
    FUN_00084040(*(undefined4 *)(param_1 + 4),pFVar3,"AddUInt64",4);
  }
  if (pFVar3[0x20] != (FieldDescriptor)0x0) {
    ExtensionSet::AddUInt64
              ((int)(param_2 + *(int *)(param_1 + 0x18)),(uchar)*(undefined4 *)(pFVar3 + 0x14),
               (bool)pFVar3[0x18],CONCAT44(in_stack_00000004,in_stack_00000000),pFVar3);
    return;
  }
  iVar6 = *(int *)(*(int *)(param_1 + 0xc) +
                  ((int)pFVar3 - *(int *)(*(int *)(pFVar3 + 0x24) + 0x1c) >> 3) * -0x1c71c71c);
  iVar5 = *(int *)(param_2 + iVar6 + 4);
  if (iVar5 == *(int *)(param_2 + iVar6 + 8)) {
    __src = *(void **)(param_2 + iVar6);
    iVar1 = iVar5 + 1;
    if (iVar5 + 1 < iVar5 * 2) {
      iVar1 = iVar5 * 2;
    }
    if (iVar1 < 5) {
      uVar2 = 0x20;
      *(undefined4 *)(param_2 + iVar6 + 8) = 4;
    }
    else {
      *(int *)(param_2 + iVar6 + 8) = iVar1;
      if (0xfffffff < iVar1) {
                    /* WARNING: Subroutine does not return */
        __cxa_throw_bad_array_new_length();
      }
      uVar2 = iVar1 << 3;
    }
    __dest = operator_new__(uVar2);
    *(void **)(param_2 + iVar6) = __dest;
    if (__src != (void *)0x0) {
      memcpy(__dest,__src,*(int *)(param_2 + iVar6 + 4) << 3);
      operator_delete__(__src);
      __dest = *(void **)(param_2 + iVar6);
    }
    iVar5 = *(int *)(param_2 + iVar6 + 4);
  }
  else {
    __dest = *(void **)(param_2 + iVar6);
  }
  puVar4 = (undefined4 *)((int)__dest + iVar5 * 8);
  *(int *)(param_2 + iVar6 + 4) = iVar5 + 1;
  *puVar4 = in_stack_00000000;
  puVar4[1] = in_stack_00000004;
  return;
}
