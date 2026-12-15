// 功能：实现 GetUInt32：查询、读取或获取所需数据；调用 google::protobuf::internal::GeneratedMessageReflection::GetUInt32、FUN_00083f14、FUN_00084040，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：GetUInt32
// 地址：0x84c24
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::GeneratedMessageReflection::GetUInt32(google::protobuf::Message
   const&, google::protobuf::FieldDescriptor const*) const */

undefined4
google::protobuf::internal::GeneratedMessageReflection::GetUInt32
          (Message *param_1,FieldDescriptor *param_2)

{
  int in_r2;
  undefined4 uVar1;
  FieldDescriptor *pFVar2;
  FieldDescriptor *pFVar3;
  FieldDescriptor *pFVar4;

  if (*(int *)(param_1 + 4) != *(int *)(in_r2 + 0x24)) {
    FUN_00083f14();
  }
  if (*(int *)(in_r2 + 0x1c) == 3) {
    FUN_00083f14(*(undefined4 *)(param_1 + 4));
  }
  if (*(int *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(in_r2 + 0x18) * 4) != 3) {
    FUN_00084040(*(undefined4 *)(param_1 + 4));
  }
  if (*(char *)(in_r2 + 0x20) == '\0') {
    return *(undefined4 *)
            (param_2 +
            *(int *)(*(int *)(param_1 + 0xc) +
                    (in_r2 - *(int *)(*(int *)(in_r2 + 0x24) + 0x1c) >> 3) * -0x1c71c71c));
  }
  uVar1 = *(undefined4 *)(in_r2 + 0x40);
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
        uVar1 = *(undefined4 *)(pFVar4 + 0x18);
      }
      return uVar1;
    }
  }
  return uVar1;
}
