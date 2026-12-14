// 功能：实现 AddDouble：构造异常对象并抛出异常；调用 google::protobuf::internal::GeneratedMessageReflection::AddDouble、FUN_00083f14、FUN_00084040、ExtensionSet::AddDouble、__cxa_throw_bad_array_new_length，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：AddDouble
// 地址：0x86624
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::GeneratedMessageReflection::AddDouble(google::protobuf::Message*,
   google::protobuf::FieldDescriptor const*, double) const */

void google::protobuf::internal::GeneratedMessageReflection::AddDouble
               (Message *param_1,FieldDescriptor *param_2,double param_3)

{
  int iVar1;
  uint uVar2;
  int in_r2;
  void *__dest;
  int iVar3;
  int iVar4;
  void *__src;

  if (*(int *)(param_1 + 4) != *(int *)(in_r2 + 0x24)) {
    FUN_00083f14();
  }
  if (*(int *)(in_r2 + 0x1c) != 3) {
    FUN_00083f14(*(undefined4 *)(param_1 + 4));
  }
  if (*(int *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(in_r2 + 0x18) * 4) != 5) {
    FUN_00084040(*(undefined4 *)(param_1 + 4));
  }
  if (*(char *)(in_r2 + 0x20) != '\0') {
    ExtensionSet::AddDouble
              ((int)(param_2 + *(int *)(param_1 + 0x18)),(uchar)*(undefined4 *)(in_r2 + 0x14),
               *(bool *)(in_r2 + 0x18),param_3,
               (FieldDescriptor *)(uint)*(byte *)(*(int *)(in_r2 + 0x38) + 0x24));
    return;
  }
  iVar4 = *(int *)(*(int *)(param_1 + 0xc) +
                  (in_r2 - *(int *)(*(int *)(in_r2 + 0x24) + 0x1c) >> 3) * -0x1c71c71c);
  iVar3 = *(int *)(param_2 + iVar4 + 4);
  if (iVar3 == *(int *)(param_2 + iVar4 + 8)) {
    __src = *(void **)(param_2 + iVar4);
    iVar1 = iVar3 + 1;
    if (iVar3 + 1 < iVar3 * 2) {
      iVar1 = iVar3 * 2;
    }
    if (iVar1 < 5) {
      uVar2 = 0x20;
      *(undefined4 *)(param_2 + iVar4 + 8) = 4;
    }
    else {
      *(int *)(param_2 + iVar4 + 8) = iVar1;
      if (0xfffffff < iVar1) {
                    /* WARNING: Subroutine does not return */
        __cxa_throw_bad_array_new_length();
      }
      uVar2 = iVar1 << 3;
    }
    __dest = operator_new__(uVar2);
    *(void **)(param_2 + iVar4) = __dest;
    if (__src != (void *)0x0) {
      memcpy(__dest,__src,*(int *)(param_2 + iVar4 + 4) << 3);
      operator_delete__(__src);
      __dest = *(void **)(param_2 + iVar4);
    }
    iVar3 = *(int *)(param_2 + iVar4 + 4);
  }
  else {
    __dest = *(void **)(param_2 + iVar4);
  }
  *(int *)(param_2 + iVar4 + 4) = iVar3 + 1;
  *(double *)((int)__dest + iVar3 * 8) = param_3;
  return;
}
