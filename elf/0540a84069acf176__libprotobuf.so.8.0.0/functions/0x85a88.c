// 功能：实现 GetDouble：查询、读取或获取所需数据；调用 google::protobuf::internal::GeneratedMessageReflection::GetDouble、FUN_00083f14、FUN_00084040，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：GetDouble
// 地址：0x85a88
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::GeneratedMessageReflection::GetDouble(google::protobuf::Message
   const&, google::protobuf::FieldDescriptor const*) const */

undefined4
google::protobuf::internal::GeneratedMessageReflection::GetDouble
          (Message *param_1,FieldDescriptor *param_2)

{
  FieldDescriptor *pFVar1;
  int in_r2;
  FieldDescriptor *pFVar2;
  FieldDescriptor *pFVar3;
  undefined4 uVar4;

  if (*(int *)(param_1 + 4) != *(int *)(in_r2 + 0x24)) {
    FUN_00083f14();
  }
  if (*(int *)(in_r2 + 0x1c) == 3) {
    FUN_00083f14(*(undefined4 *)(param_1 + 4));
  }
  if (*(int *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(in_r2 + 0x18) * 4) != 5) {
    FUN_00084040(*(undefined4 *)(param_1 + 4));
  }
  if (*(char *)(in_r2 + 0x20) == '\0') {
    return (int)*(undefined8 *)
                 (param_2 +
                 *(int *)(*(int *)(param_1 + 0xc) +
                         (in_r2 - *(int *)(*(int *)(in_r2 + 0x24) + 0x1c) >> 3) * -0x1c71c71c));
  }
  uVar4 = (undefined4)*(undefined8 *)(in_r2 + 0x40);
  if (*(FieldDescriptor **)(param_2 + *(int *)(param_1 + 0x18) + 8) == (FieldDescriptor *)0x0) {
    return uVar4;
  }
  pFVar1 = param_2 + *(int *)(param_1 + 0x18) + 4;
  pFVar2 = *(FieldDescriptor **)(param_2 + *(int *)(param_1 + 0x18) + 8);
  do {
    if (*(int *)(pFVar2 + 0x10) < *(int *)(in_r2 + 0x14)) {
      pFVar3 = *(FieldDescriptor **)(pFVar2 + 0xc);
    }
    else {
      pFVar3 = *(FieldDescriptor **)(pFVar2 + 8);
      pFVar1 = pFVar2;
    }
    pFVar2 = pFVar3;
  } while (pFVar3 != (FieldDescriptor *)0x0);
  if (((param_2 + *(int *)(param_1 + 0x18) + 4 != pFVar1) &&
      (*(int *)(pFVar1 + 0x10) <= *(int *)(in_r2 + 0x14))) &&
     (-1 < (int)((uint)(byte)pFVar1[0x22] << 0x1f))) {
    uVar4 = (undefined4)*(undefined8 *)(pFVar1 + 0x18);
  }
  return uVar4;
}
