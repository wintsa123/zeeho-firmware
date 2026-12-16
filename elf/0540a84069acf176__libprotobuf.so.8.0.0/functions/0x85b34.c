// 功能：实现 GetUInt64：查询、读取或获取所需数据；调用 google::protobuf::internal::GeneratedMessageReflection::GetUInt64、FUN_00083f14、FUN_00084040，使用字符串 "GetUInt64"，根据条件分支处理，包含循环遍历。
// 名称：GetUInt64
// 地址：0x85b34
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::GeneratedMessageReflection::GetUInt64(google::protobuf::Message
   const&, google::protobuf::FieldDescriptor const*) const */

undefined8 __thiscall
google::protobuf::internal::GeneratedMessageReflection::GetUInt64
          (GeneratedMessageReflection *this,Message *param_1,FieldDescriptor *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  Message *pMVar3;
  Message *pMVar4;
  Message *pMVar5;

  if (*(int *)(this + 4) != *(int *)(param_2 + 0x24)) {
    FUN_00083f14(*(int *)(this + 4),param_2,"GetUInt64","Field does not match message type.");
  }
  if (*(int *)(param_2 + 0x1c) == 3) {
    FUN_00083f14(*(undefined4 *)(this + 4),param_2,"GetUInt64",
                 "Field is repeated; the method requires a singular field.");
  }
  if (*(int *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(param_2 + 0x18) * 4) != 4) {
    FUN_00084040(*(undefined4 *)(this + 4),param_2,"GetUInt64",4);
  }
  if (param_2[0x20] == (FieldDescriptor)0x0) {
    return *(undefined8 *)
            (param_1 +
            *(int *)(*(int *)(this + 0xc) +
                    ((int)param_2 - *(int *)(*(int *)(param_2 + 0x24) + 0x1c) >> 3) * -0x1c71c71c));
  }
  uVar1 = *(undefined4 *)(param_2 + 0x40);
  uVar2 = *(undefined4 *)(param_2 + 0x44);
  if (*(Message **)(param_1 + *(int *)(this + 0x18) + 8) != (Message *)0x0) {
    pMVar3 = *(Message **)(param_1 + *(int *)(this + 0x18) + 8);
    pMVar5 = param_1 + *(int *)(this + 0x18) + 4;
    do {
      if (*(int *)(pMVar3 + 0x10) < *(int *)(param_2 + 0x14)) {
        pMVar4 = *(Message **)(pMVar3 + 0xc);
      }
      else {
        pMVar4 = *(Message **)(pMVar3 + 8);
        pMVar5 = pMVar3;
      }
      pMVar3 = pMVar4;
    } while (pMVar4 != (Message *)0x0);
    if ((param_1 + *(int *)(this + 0x18) + 4 != pMVar5) &&
       (*(int *)(pMVar5 + 0x10) <= *(int *)(param_2 + 0x14))) {
      if (-1 < (int)((uint)(byte)pMVar5[0x22] << 0x1f)) {
        uVar1 = *(undefined4 *)(pMVar5 + 0x18);
        uVar2 = *(undefined4 *)(pMVar5 + 0x1c);
      }
      return CONCAT44(uVar2,uVar1);
    }
  }
  return *(undefined8 *)(param_2 + 0x40);
}
