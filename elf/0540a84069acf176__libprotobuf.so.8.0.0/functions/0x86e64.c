// 功能：实现 GetMessage：输出日志或调试信息；调用 google::protobuf::internal::GeneratedMessageReflection::GetMessage、FUN_00083f14、FUN_00084040，使用字符串 "GetMessage"，根据条件分支处理，包含循环遍历。
// 名称：GetMessage
// 地址：0x86e64
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::GeneratedMessageReflection::GetMessage(google::protobuf::Message
   const&, google::protobuf::FieldDescriptor const*, google::protobuf::MessageFactory*) const */

int __thiscall
google::protobuf::internal::GeneratedMessageReflection::GetMessage
          (GeneratedMessageReflection *this,Message *param_1,FieldDescriptor *param_2,
          MessageFactory *param_3)

{
  FieldDescriptor FVar1;
  undefined4 uVar2;
  int iVar3;
  Message *pMVar4;
  Message *pMVar5;
  int *piVar6;
  undefined4 unaff_r4;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  Message *pMVar7;
  undefined4 unaff_lr;

  if (*(int *)(this + 4) != *(int *)(param_2 + 0x24)) {
    FUN_00083f14(*(int *)(this + 4),param_2,"GetMessage","Field does not match message type.");
  }
  if (*(int *)(param_2 + 0x1c) == 3) {
    FUN_00083f14(*(undefined4 *)(this + 4),param_2,"GetMessage",
                 "Field is repeated; the method requires a singular field.");
  }
  if (*(int *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(param_2 + 0x18) * 4) != 10) {
    FUN_00084040(*(undefined4 *)(this + 4),param_2,"GetMessage",10);
  }
  if (param_3 == (MessageFactory *)0x0) {
    FVar1 = param_2[0x20];
    param_3 = *(MessageFactory **)(this + 0x24);
  }
  else {
    FVar1 = param_2[0x20];
  }
  if (FVar1 == (FieldDescriptor)0x0) {
    iVar3 = *(int *)(*(int *)(this + 0xc) +
                    ((int)param_2 - *(int *)(*(int *)(param_2 + 0x24) + 0x1c) >> 3) * -0x1c71c71c);
    if (*(int *)(param_1 + iVar3) == 0) {
      return *(int *)(*(int *)(this + 8) + iVar3);
    }
    return *(int *)(param_1 + iVar3);
  }
  if (*(Message **)(param_1 + *(int *)(this + 0x18) + 8) != (Message *)0x0) {
    pMVar4 = *(Message **)(param_1 + *(int *)(this + 0x18) + 8);
    pMVar7 = param_1 + *(int *)(this + 0x18) + 4;
    do {
      if (*(int *)(pMVar4 + 0x10) < *(int *)(param_2 + 0x14)) {
        pMVar5 = *(Message **)(pMVar4 + 0xc);
      }
      else {
        pMVar5 = *(Message **)(pMVar4 + 8);
        pMVar7 = pMVar4;
      }
      pMVar4 = pMVar5;
    } while (pMVar5 != (Message *)0x0);
    if (((param_1 + *(int *)(this + 0x18) + 4 != pMVar7) &&
        (*(int *)(pMVar7 + 0x10) <= *(int *)(param_2 + 0x14))) &&
       (-1 < (int)((uint)(byte)pMVar7[0x22] << 0x1f))) {
      if ((int)((uint)(byte)pMVar7[0x22] << 0x1b) < 0) {
        piVar6 = *(int **)(pMVar7 + 0x18);
        iVar3 = *piVar6;
        UNRECOVERED_JUMPTABLE = *(code **)(iVar3 + 0xc);
        uVar2 = (**(code **)(*(int *)param_3 + 8))
                          (param_3,*(undefined4 *)(param_2 + 0x2c),iVar3,
                           *(code **)(*(int *)param_3 + 8),unaff_r4,unaff_r5,unaff_r6,unaff_r7,
                           unaff_r8,unaff_lr);
                    /* WARNING: Could not recover jumptable at 0x0008220e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        iVar3 = (*UNRECOVERED_JUMPTABLE)(piVar6,uVar2);
        return iVar3;
      }
      return *(int *)(pMVar7 + 0x18);
    }
  }
  iVar3 = (**(code **)(*(int *)param_3 + 8))();
  return iVar3;
}
