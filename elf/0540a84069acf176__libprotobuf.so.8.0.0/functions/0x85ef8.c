// 功能：实现 SetRepeatedEnum：设置、写入或发送数据；调用 google::protobuf::internal::GeneratedMessageReflection::SetRepeatedEnum、FUN_00083f14、FUN_00084040、FUN_00083fa0、LogMessage::LogMessage，使用字符串 "SetRepeatedEnum"，并访问全局量 LAB_00056798，根据条件分支处理。
// 名称：SetRepeatedEnum
// 地址：0x85ef8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::GeneratedMessageReflection::SetRepeatedEnum(google::protobuf::Message*,
   google::protobuf::FieldDescriptor const*, int, google::protobuf::EnumValueDescriptor const*)
   const */

void __thiscall
google::protobuf::internal::GeneratedMessageReflection::SetRepeatedEnum
          (GeneratedMessageReflection *this,Message *param_1,FieldDescriptor *param_2,int param_3,
          EnumValueDescriptor *param_4)

{
  LogMessage *pLVar1;
  undefined4 uVar2;
  Message *pMVar3;
  Message *pMVar4;
  Message *pMVar5;
  Message *pMVar6;
  LogFinisher aLStack_40 [4];
  LogMessage aLStack_3c [24];
  Message *local_24;

  local_24 = param_1;
  if (*(int *)(this + 4) != *(int *)(param_2 + 0x24)) {
    FUN_00083f14(*(int *)(this + 4),param_2,"SetRepeatedEnum","Field does not match message type.");
  }
  if (*(int *)(param_2 + 0x1c) != 3) {
    FUN_00083f14(*(undefined4 *)(this + 4),param_2,"SetRepeatedEnum",
                 "Field is singular; the method requires a repeated field.");
  }
  if (*(int *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(param_2 + 0x18) * 4) != 8) {
    FUN_00084040(*(undefined4 *)(this + 4),param_2,"SetRepeatedEnum",8);
  }
  if (*(int *)(param_2 + 0x30) != *(int *)(param_4 + 0xc)) {
    FUN_00083fa0(*(undefined4 *)(this + 4),param_2,"SetRepeatedEnum",param_4);
  }
  if (param_2[0x20] == (FieldDescriptor)0x0) {
    *(undefined4 *)
     (*(int *)(param_1 +
              *(int *)(*(int *)(this + 0xc) +
                      ((int)param_2 - *(int *)(*(int *)(param_2 + 0x24) + 0x1c) >> 3) * -0x1c71c71c)
              ) + param_3 * 4) = *(undefined4 *)(param_4 + 8);
    return;
  }
  uVar2 = *(undefined4 *)(param_4 + 8);
  pMVar6 = param_1 + *(int *)(this + 0x18) + 4;
  if (*(Message **)(param_1 + *(int *)(this + 0x18) + 8) != (Message *)0x0) {
    pMVar3 = *(Message **)(param_1 + *(int *)(this + 0x18) + 8);
    pMVar5 = pMVar6;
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
    if ((pMVar6 != pMVar5) && (*(int *)(pMVar5 + 0x10) <= *(int *)(param_2 + 0x14)))
    goto LAB_00056798;
  }
  LogMessage::LogMessage(aLStack_3c,3,"google/protobuf/extension_set.cc",0x160);
  pLVar1 = (LogMessage *)
           LogMessage::operator<<(aLStack_3c,"CHECK failed: iter != extensions_.end(): ");
  pLVar1 = (LogMessage *)LogMessage::operator<<(pLVar1,"Index out-of-bounds (field is empty).");
  LogFinisher::operator=(aLStack_40,pLVar1);
  LogMessage::~LogMessage(aLStack_3c);
  pMVar5 = pMVar6;
LAB_00056798:
  *(undefined4 *)(**(int **)(pMVar5 + 0x18) + param_3 * 4) = uVar2;
  return;
}
