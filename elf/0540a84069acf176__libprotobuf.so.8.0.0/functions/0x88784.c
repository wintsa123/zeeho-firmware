// 功能：实现 SerializeWithCachedSizes：转换、编码或序列化数据；调用 google::protobuf::Message::SerializeWithCachedSizes、internal::WireFormat::SerializeFieldWithCachedSizes、internal::WireFormat::SerializeUnknownFields、internal::WireFormat::SerializeUnknownMessageSetItems、internal::L…
// 名称：SerializeWithCachedSizes
// 地址：0x88784
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::Message::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
   const */

void __thiscall
google::protobuf::Message::SerializeWithCachedSizes(Message *this,CodedOutputStream *param_1)

{
  int iVar1;
  UnknownFieldSet *pUVar2;
  LogMessage *pLVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  int iVar8;
  uint uVar9;
  LogFinisher aLStack_54 [4];
  void *pvStack_50;
  void *pvStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  int *piStack_40;

  iVar1 = (**(code **)(*(int *)this + 0x30))();
  (**(code **)(*(int *)this + 0x4c))((LogMessage *)&iStack_44,this);
  pcVar7 = *(code **)(*(int *)this + 0x48);
  if (pcVar7 == GetReflection) {
    (**(code **)(*(int *)this + 0x4c))((LogMessage *)&iStack_44,this);
    piVar4 = piStack_40;
  }
  else {
    piVar4 = (int *)(*pcVar7)(this);
  }
  iVar5 = *(int *)(param_1 + 0xc);
  pvStack_50 = (void *)0x0;
  pvStack_4c = (void *)0x0;
  iVar8 = *(int *)(param_1 + 8);
  uStack_48 = 0;
  (**(code **)(*piVar4 + 0x30))(piVar4,this,&pvStack_50);
  if (pvStack_50 != pvStack_4c) {
    uVar9 = 0;
    do {
      internal::WireFormat::SerializeFieldWithCachedSizes
                (*(FieldDescriptor **)((int)pvStack_50 + uVar9 * 4),this,param_1);
      uVar9 = uVar9 + 1;
    } while (uVar9 < (uint)((int)pvStack_4c - (int)pvStack_50 >> 2));
  }
  if (*(char *)(*(int *)(iStack_44 + 0x10) + 0x30) == '\0') {
    pUVar2 = (UnknownFieldSet *)(**(code **)(*piVar4 + 8))(piVar4,this);
    internal::WireFormat::SerializeUnknownFields(pUVar2,param_1);
    iVar6 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8);
  }
  else {
    pUVar2 = (UnknownFieldSet *)(**(code **)(*piVar4 + 8))(piVar4,this);
    internal::WireFormat::SerializeUnknownMessageSetItems(pUVar2,param_1);
    iVar6 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8);
  }
  if (iVar1 + (iVar5 - iVar8) != iVar6) {
    internal::LogMessage::LogMessage
              ((LogMessage *)&iStack_44,3,"google/protobuf/wire_format.cc",0x2d5);
    pLVar3 = (LogMessage *)
             internal::LogMessage::operator<<
                       ((LogMessage *)&iStack_44,
                        "CHECK failed: (output->ByteCount()) == (expected_endpoint): ");
    pLVar3 = (LogMessage *)
             internal::LogMessage::operator<<
                       (pLVar3,
                        ": Protocol message serialized to a size different from what was originally expected.  Perhaps it was modified by another thread during serialization?"
                       );
    internal::LogFinisher::operator=(aLStack_54,pLVar3);
    internal::LogMessage::~LogMessage((LogMessage *)&iStack_44);
  }
  if (pvStack_50 != (void *)0x0) {
    operator_delete(pvStack_50);
  }
  return;
}
