// 功能：实现 SerializeWithCachedSizes：转换、编码或序列化数据；调用 google::protobuf::internal::WireFormat::SerializeWithCachedSizes、SerializeFieldWithCachedSizes、SerializeUnknownFields、SerializeUnknownMessageSetItems、LogMessage::LogMessage，使用字符串 "google/protobuf/wire_format.cc"，根据…
// 名称：SerializeWithCachedSizes
// 地址：0x93b04
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::WireFormat::SerializeWithCachedSizes(google::protobuf::Message
   const&, int, google::protobuf::io::CodedOutputStream*) */

void google::protobuf::internal::WireFormat::SerializeWithCachedSizes
               (Message *param_1,int param_2,CodedOutputStream *param_3)

{
  UnknownFieldSet *pUVar1;
  LogMessage *pLVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  int iVar7;
  uint uVar8;
  LogFinisher aLStack_54 [4];
  void *local_50;
  void *local_4c;
  undefined4 local_48;
  int local_44;
  int *local_40;

  (**(code **)(*(int *)param_1 + 0x4c))((LogMessage *)&local_44,param_1);
  pcVar6 = *(code **)(*(int *)param_1 + 0x48);
  if (pcVar6 == Message::GetReflection) {
    (**(code **)(*(int *)param_1 + 0x4c))((LogMessage *)&local_44,param_1);
    piVar3 = local_40;
  }
  else {
    piVar3 = (int *)(*pcVar6)(param_1);
  }
  iVar4 = *(int *)(param_3 + 0xc);
  local_50 = (void *)0x0;
  local_4c = (void *)0x0;
  iVar7 = *(int *)(param_3 + 8);
  local_48 = 0;
  (**(code **)(*piVar3 + 0x30))(piVar3,param_1,&local_50);
  if (local_50 != local_4c) {
    uVar8 = 0;
    do {
      SerializeFieldWithCachedSizes
                (*(FieldDescriptor **)((int)local_50 + uVar8 * 4),param_1,param_3);
      uVar8 = uVar8 + 1;
    } while (uVar8 < (uint)((int)local_4c - (int)local_50 >> 2));
  }
  if (*(char *)(*(int *)(local_44 + 0x10) + 0x30) == '\0') {
    pUVar1 = (UnknownFieldSet *)(**(code **)(*piVar3 + 8))(piVar3,param_1);
    SerializeUnknownFields(pUVar1,param_3);
    iVar5 = *(int *)(param_3 + 0xc) - *(int *)(param_3 + 8);
  }
  else {
    pUVar1 = (UnknownFieldSet *)(**(code **)(*piVar3 + 8))(piVar3,param_1);
    SerializeUnknownMessageSetItems(pUVar1,param_3);
    iVar5 = *(int *)(param_3 + 0xc) - *(int *)(param_3 + 8);
  }
  if (param_2 + (iVar4 - iVar7) != iVar5) {
    LogMessage::LogMessage((LogMessage *)&local_44,3,"google/protobuf/wire_format.cc",0x2d5);
    pLVar2 = (LogMessage *)
             LogMessage::operator<<
                       ((LogMessage *)&local_44,
                        "CHECK failed: (output->ByteCount()) == (expected_endpoint): ");
    pLVar2 = (LogMessage *)
             LogMessage::operator<<
                       (pLVar2,
                        ": Protocol message serialized to a size different from what was originally expected.  Perhaps it was modified by another thread during serialization?"
                       );
    LogFinisher::operator=(aLStack_54,pLVar2);
    LogMessage::~LogMessage((LogMessage *)&local_44);
  }
  if (local_50 != (void *)0x0) {
    operator_delete(local_50);
  }
  return;
}
