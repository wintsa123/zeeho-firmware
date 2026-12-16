// 功能：实现 GetBool：查询、读取或获取所需数据；调用 google::protobuf::internal::GeneratedMessageReflection::GetBool、FUN_00083f14、FUN_00084040，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：GetBool
// 地址：0x84ad0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::GeneratedMessageReflection::GetBool(google::protobuf::Message const&,
   google::protobuf::FieldDescriptor const*) const */

FieldDescriptor
google::protobuf::internal::GeneratedMessageReflection::GetBool
          (Message *param_1,FieldDescriptor *param_2)

{
  FieldDescriptor FVar1;
  int in_r2;
  FieldDescriptor *pFVar2;
  FieldDescriptor *pFVar3;
  FieldDescriptor *pFVar4;

  if (*(int *)(param_1 + 4) != *(int *)(in_r2 + 0x24)) {
    FUN_00083f14();
  }
  if (*(int *)(in_r2 + 0x1c) == 3) {
    FUN_00083f14(*(undefined4 *)(param_1 + 4));
  }
  if (*(int *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(in_r2 + 0x18) * 4) != 7) {
    FUN_00084040(*(undefined4 *)(param_1 + 4));
  }
  if (*(char *)(in_r2 + 0x20) == '\0') {
    return param_2[*(int *)(*(int *)(param_1 + 0xc) +
                           (in_r2 - *(int *)(*(int *)(in_r2 + 0x24) + 0x1c) >> 3) * -0x1c71c71c)];
  }
  FVar1 = *(FieldDescriptor *)(in_r2 + 0x40);
  if (*(FieldDescriptor **)(param_2 + *(int *)(param_1 + 0x18) + 8) != (FieldDescriptor *)0x0) {
    pFVar2 = *(FieldDescriptor **)(param_2 + *(int *)(param_1 + 0x18) + 8);
    pFVar4 = param_2 + *(int *)(param_1 + 0x18) + 4;
    do {
      if (*(int *)(pFVar2 + 0x10) < *(int *)(in_r2 + 0x14)) {
        pFVar3 = *(FieldDescriptor **)(pFVar2 + 0xc);
      }
      else {
        pFVar3 = *(FieldDescriptor **)(pFVar2 + 8);
        pFVar4 = pFVar2;
      }
      pFVar2 = pFVar3;
    } while (pFVar3 != (FieldDescriptor *)0x0);
    if ((param_2 + *(int *)(param_1 + 0x18) + 4 != pFVar4) &&
       (*(int *)(pFVar4 + 0x10) <= *(int *)(in_r2 + 0x14))) {
      if (-1 < (int)((uint)(byte)pFVar4[0x22] << 0x1f)) {
        FVar1 = pFVar4[0x18];
      }
      return FVar1;
    }
  }
  return FVar1;
}
