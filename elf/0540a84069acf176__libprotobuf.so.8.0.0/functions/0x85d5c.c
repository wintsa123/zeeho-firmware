// 功能：实现 SetRepeatedDouble：设置、写入或发送数据；调用 google::protobuf::internal::GeneratedMessageReflection::SetRepeatedDouble、FUN_00083f14、FUN_00084040、LogMessage::LogMessage、end，使用字符串 "SetRepeatedDouble"，并访问全局量 LAB_000564cc，根据条件分支处理。
// 名称：SetRepeatedDouble
// 地址：0x85d5c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::GeneratedMessageReflection::SetRepeatedDouble(google::protobuf::Message*,
   google::protobuf::FieldDescriptor const*, int, double) const */

void google::protobuf::internal::GeneratedMessageReflection::SetRepeatedDouble
               (Message *param_1,FieldDescriptor *param_2,int param_3,double param_4)

{
  LogMessage *pLVar1;
  FieldDescriptor *pFVar2;
  FieldDescriptor *pFVar3;
  int in_r3;
  FieldDescriptor *pFVar4;
  FieldDescriptor *pFVar5;
  LogFinisher aLStack_40 [4];
  LogMessage aLStack_3c [24];
  Message *local_24;

  local_24 = param_1;
  if (*(int *)(param_1 + 4) != *(int *)(param_3 + 0x24)) {
    FUN_00083f14(*(int *)(param_1 + 4),param_3,"SetRepeatedDouble",
                 "Field does not match message type.");
  }
  if (*(int *)(param_3 + 0x1c) != 3) {
    FUN_00083f14(*(undefined4 *)(param_1 + 4),param_3,"SetRepeatedDouble",
                 "Field is singular; the method requires a repeated field.");
  }
  if (*(int *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(param_3 + 0x18) * 4) != 5) {
    FUN_00084040(*(undefined4 *)(param_1 + 4),param_3,"SetRepeatedDouble",5);
  }
  if (*(char *)(param_3 + 0x20) == '\0') {
    *(double *)
     (*(int *)(param_2 +
              *(int *)(*(int *)(param_1 + 0xc) +
                      (param_3 - *(int *)(*(int *)(param_3 + 0x24) + 0x1c) >> 3) * -0x1c71c71c)) +
     in_r3 * 8) = param_4;
    return;
  }
  pFVar5 = param_2 + *(int *)(param_1 + 0x18) + 4;
  if (*(FieldDescriptor **)(param_2 + *(int *)(param_1 + 0x18) + 8) != (FieldDescriptor *)0x0) {
    pFVar2 = *(FieldDescriptor **)(param_2 + *(int *)(param_1 + 0x18) + 8);
    pFVar4 = pFVar5;
    do {
      if (*(int *)(pFVar2 + 0x10) < *(int *)(param_3 + 0x14)) {
        pFVar3 = *(FieldDescriptor **)(pFVar2 + 0xc);
      }
      else {
        pFVar3 = *(FieldDescriptor **)(pFVar2 + 8);
        pFVar4 = pFVar2;
      }
      pFVar2 = pFVar3;
    } while (pFVar3 != (FieldDescriptor *)0x0);
    if ((pFVar5 != pFVar4) && (*(int *)(pFVar4 + 0x10) <= *(int *)(param_3 + 0x14)))
    goto LAB_000564cc;
  }
  LogMessage::LogMessage(aLStack_3c,3,"google/protobuf/extension_set.cc",0x12e);
  pLVar1 = (LogMessage *)
           LogMessage::operator<<(aLStack_3c,"CHECK failed: iter != extensions_.end(): ");
  pLVar1 = (LogMessage *)LogMessage::operator<<(pLVar1,"Index out-of-bounds (field is empty).");
  LogFinisher::operator=(aLStack_40,pLVar1);
  LogMessage::~LogMessage(aLStack_3c);
  pFVar4 = pFVar5;
LAB_000564cc:
  *(double *)(**(int **)(pFVar4 + 0x18) + in_r3 * 8) = param_4;
  return;
}
