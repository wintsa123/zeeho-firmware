// 功能：功能未能确认；可见对 LogMessage::LogMessage、LogMessage 的调用。
// 名称：GetRepeatedUInt64
// 地址：0x85798
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::GeneratedMessageReflection::GetRepeatedUInt64(google::protobuf::Message
   const&, google::protobuf::FieldDescriptor const*, int) const */

undefined8 __thiscall
google::protobuf::internal::GeneratedMessageReflection::GetRepeatedUInt64
          (GeneratedMessageReflection *this,Message *param_1,FieldDescriptor *param_2,int param_3)

{
  LogMessage *pLVar1;
  Message *pMVar2;
  Message *pMVar3;
  Message *pMVar4;
  Message *pMVar5;
  LogFinisher aLStack_38 [4];
  LogMessage aLStack_34 [24];
  FieldDescriptor *local_1c;

  local_1c = param_2;
  if (*(int *)(this + 4) != *(int *)(param_2 + 0x24)) {
    FUN_00083f14(*(int *)(this + 4),param_2,"GetRepeatedUInt64","Field does not match message type."
                );
  }
  if (*(int *)(param_2 + 0x1c) != 3) {
    FUN_00083f14(*(undefined4 *)(this + 4),param_2,"GetRepeatedUInt64",
                 "Field is singular; the method requires a repeated field.");
  }
  if (*(int *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(param_2 + 0x18) * 4) != 4) {
    FUN_00084040(*(undefined4 *)(this + 4),param_2,"GetRepeatedUInt64",4);
  }
  if (param_2[0x20] == (FieldDescriptor)0x0) {
    return *(undefined8 *)
            (*(int *)(param_1 +
                     *(int *)(*(int *)(this + 0xc) +
                             ((int)param_2 - *(int *)(*(int *)(param_2 + 0x24) + 0x1c) >> 3) *
                             -0x1c71c71c)) + param_3 * 8);
  }
  pMVar5 = param_1 + *(int *)(this + 0x18) + 4;
  if (*(Message **)(param_1 + *(int *)(this + 0x18) + 8) != (Message *)0x0) {
    pMVar2 = *(Message **)(param_1 + *(int *)(this + 0x18) + 8);
    pMVar4 = pMVar5;
    do {
      if (*(int *)(pMVar2 + 0x10) < *(int *)(param_2 + 0x14)) {
        pMVar3 = *(Message **)(pMVar2 + 0xc);
      }
      else {
        pMVar3 = *(Message **)(pMVar2 + 8);
        pMVar4 = pMVar2;
      }
      pMVar2 = pMVar3;
    } while (pMVar3 != (Message *)0x0);
    if ((pMVar5 != pMVar4) && (*(int *)(pMVar4 + 0x10) <= *(int *)(param_2 + 0x14)))
    goto LAB_000561b0;
  }
  LogMessage::LogMessage(aLStack_34,3,"google/protobuf/extension_set.cc",300);
  pLVar1 = (LogMessage *)
           LogMessage::operator<<(aLStack_34,"CHECK failed: iter != extensions_.end(): ");
  pLVar1 = (LogMessage *)LogMessage::operator<<(pLVar1,"Index out-of-bounds (field is empty).");
  LogFinisher::operator=(aLStack_38,pLVar1);
  LogMessage::~LogMessage(aLStack_34);
  pMVar4 = pMVar5;
LAB_000561b0:
  return *(undefined8 *)(**(int **)(pMVar4 + 0x18) + param_3 * 8);
}
