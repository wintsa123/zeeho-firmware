// 功能：实现 SetRepeatedFloat：设置、写入或发送数据；调用 google::protobuf::internal::GeneratedMessageReflection::SetRepeatedFloat、FUN_00083f14、FUN_00084040、LogMessage::LogMessage、end，使用字符串 "SetRepeatedFloat"，并访问全局量 LAB_00056388，根据条件分支处理。
// 名称：SetRepeatedFloat
// 地址：0x85558
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::GeneratedMessageReflection::SetRepeatedFloat(google::protobuf::Message*,
   google::protobuf::FieldDescriptor const*, int, float) const */

void __thiscall
google::protobuf::internal::GeneratedMessageReflection::SetRepeatedFloat
          (GeneratedMessageReflection *this,Message *param_1,FieldDescriptor *param_2,int param_3,
          float param_4)

{
  LogMessage *pLVar1;
  Message *pMVar2;
  Message *pMVar3;
  Message *pMVar4;
  Message *pMVar5;
  LogFinisher aLStack_40 [4];
  LogMessage aLStack_3c [24];
  float local_24;

  local_24 = param_4;
  if (*(int *)(this + 4) != *(int *)(param_2 + 0x24)) {
    FUN_00083f14(*(int *)(this + 4),param_2,"SetRepeatedFloat","Field does not match message type.")
    ;
  }
  if (*(int *)(param_2 + 0x1c) != 3) {
    FUN_00083f14(*(undefined4 *)(this + 4),param_2,"SetRepeatedFloat",
                 "Field is singular; the method requires a repeated field.");
  }
  if (*(int *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(param_2 + 0x18) * 4) != 6) {
    FUN_00084040(*(undefined4 *)(this + 4),param_2,"SetRepeatedFloat",6);
  }
  if (param_2[0x20] == (FieldDescriptor)0x0) {
    *(float *)(*(int *)(param_1 +
                       *(int *)(*(int *)(this + 0xc) +
                               ((int)param_2 - *(int *)(*(int *)(param_2 + 0x24) + 0x1c) >> 3) *
                               -0x1c71c71c)) + param_3 * 4) = param_4;
    return;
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
    goto LAB_00056388;
  }
  LogMessage::LogMessage(aLStack_3c,3,"google/protobuf/extension_set.cc",0x12d);
  pLVar1 = (LogMessage *)
           LogMessage::operator<<(aLStack_3c,"CHECK failed: iter != extensions_.end(): ");
  pLVar1 = (LogMessage *)LogMessage::operator<<(pLVar1,"Index out-of-bounds (field is empty).");
  LogFinisher::operator=(aLStack_40,pLVar1);
  LogMessage::~LogMessage(aLStack_3c);
  pMVar4 = pMVar5;
LAB_00056388:
  *(float *)(**(int **)(pMVar4 + 0x18) + param_3 * 4) = param_4;
  return;
}
