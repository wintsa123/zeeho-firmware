// 功能：实现 HasField：检查条件或比较数据并返回判断结果；调用 google::protobuf::internal::GeneratedMessageReflection::HasField、FUN_00083f14，使用字符串 "HasField"，根据条件分支处理，包含循环遍历。
// 名称：HasField
// 地址：0x84500
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::GeneratedMessageReflection::HasField(google::protobuf::Message
   const&, google::protobuf::FieldDescriptor const*) const */

bool __thiscall
google::protobuf::internal::GeneratedMessageReflection::HasField
          (GeneratedMessageReflection *this,Message *param_1,FieldDescriptor *param_2)

{
  uint uVar1;
  Message *pMVar2;
  Message *pMVar3;
  uint uVar4;
  Message *pMVar5;
  int iVar6;
  int iVar7;
  uint uVar8;

  if (*(int *)(this + 4) != *(int *)(param_2 + 0x24)) {
    FUN_00083f14(*(int *)(this + 4),param_2,"HasField","Field does not match message type.");
  }
  if (*(int *)(param_2 + 0x1c) == 3) {
    FUN_00083f14(*(undefined4 *)(this + 4),param_2,"HasField",
                 "Field is repeated; the method requires a singular field.");
  }
  if (param_2[0x20] == (FieldDescriptor)0x0) {
    iVar6 = (int)param_2 - *(int *)(*(int *)(param_2 + 0x24) + 0x1c);
    iVar7 = iVar6 >> 3;
    uVar8 = iVar7 * 0x38e38e39;
    uVar4 = uVar8 & 0x1f;
    uVar1 = uVar8 + 0x1f & (int)uVar8 >> 0x20;
    if ((iVar6 >> 2 & 1U) == 0) {
      uVar1 = uVar8;
    }
    uVar8 = iVar7 * -0x38e38e39;
    if (-1 < (int)uVar8) {
      uVar4 = -(uVar8 & 0x1f);
    }
    return (1 << (uVar4 & 0xff) & *(uint *)(param_1 + *(int *)(this + 0x10) + ((int)uVar1 >> 5) * 4)
           ) != 0;
  }
  if (*(Message **)(param_1 + *(int *)(this + 0x18) + 8) == (Message *)0x0) {
    return false;
  }
  pMVar2 = *(Message **)(param_1 + *(int *)(this + 0x18) + 8);
  pMVar5 = param_1 + *(int *)(this + 0x18) + 4;
  do {
    if (*(int *)(pMVar2 + 0x10) < *(int *)(param_2 + 0x14)) {
      pMVar3 = *(Message **)(pMVar2 + 0xc);
    }
    else {
      pMVar3 = *(Message **)(pMVar2 + 8);
      pMVar5 = pMVar2;
    }
    pMVar2 = pMVar3;
  } while (pMVar3 != (Message *)0x0);
  if ((param_1 + *(int *)(this + 0x18) + 4 == pMVar5) ||
     (*(int *)(param_2 + 0x14) < *(int *)(pMVar5 + 0x10))) {
    return false;
  }
  return (bool)((byte)pMVar5[0x22] & 1 ^ 1);
}
