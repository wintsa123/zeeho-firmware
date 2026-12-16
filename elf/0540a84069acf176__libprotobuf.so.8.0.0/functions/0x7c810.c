// 功能：实现 protobuf_AssignDesc_google_2fprotobuf_2fdescriptor_2eproto：设置、写入或发送数据；调用 google::protobuf::protobuf_AssignDesc_google_2fprotobuf_2fdescriptor_2eproto、protobuf_AddDesc_google_2fprotobuf_2fdescriptor_2eproto、DescriptorPool::generated_pool、std::__cxx11::str…
// 名称：protobuf_AssignDesc_google_2fprotobuf_2fdescriptor_2eproto
// 地址：0x7c810
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::protobuf_AssignDesc_google_2fprotobuf_2fdescriptor_2eproto() */

void __thiscall
google::protobuf::protobuf_AssignDesc_google_2fprotobuf_2fdescriptor_2eproto(protobuf *this)

{
  DescriptorPool *pDVar1;
  int iVar2;
  MessageFactory *pMVar3;
  GeneratedMessageReflection *pGVar4;
  LogMessage *pLVar5;
  int local_48;
  int *local_44;
  int local_40;
  int local_3c [7];

  protobuf_AddDesc_google_2fprotobuf_2fdescriptor_2eproto(this);
  pDVar1 = (DescriptorPool *)DescriptorPool::generated_pool();
  local_48 = 0x20;
  local_44 = local_3c;
  local_44 = (int *)std::__cxx11::string::_M_create((uint *)&local_44,(uint)&local_48);
  local_3c[0] = local_48;
  *local_44 = 0x676f6f67;
  local_44[1] = 0x702f656c;
  local_44[2] = 0x6f746f72;
  local_44[3] = 0x2f667562;
  local_44[4] = 0x63736564;
  local_44[5] = 0x74706972;
  local_44[6] = 0x702e726f;
  local_44[7] = 0x6f746f72;
  local_40 = local_48;
  *(char *)((int)local_44 + local_48) = '\0';
  iVar2 = DescriptorPool::FindFileByName(pDVar1,(string *)&local_44);
  if (local_44 != local_3c) {
    operator_delete(local_44);
  }
  if (iVar2 == 0) {
    internal::LogMessage::LogMessage
              ((LogMessage *)&local_44,3,"google/protobuf/descriptor.pb.cc",0x61);
    pLVar5 = (LogMessage *)
             internal::LogMessage::operator<<
                       ((LogMessage *)&local_44,"CHECK failed: file != NULL: ");
    internal::LogFinisher::operator=((LogFinisher *)&local_48,pLVar5);
    internal::LogMessage::~LogMessage((LogMessage *)&local_44);
  }
  DAT_000c1468 = *(Descriptor **)(iVar2 + 0x28);
  pDVar1 = (DescriptorPool *)DescriptorPool::generated_pool();
  pMVar3 = (MessageFactory *)MessageFactory::generated_factory();
  pGVar4 = operator_new(0x28);
  internal::GeneratedMessageReflection::GeneratedMessageReflection
            (pGVar4,DAT_000c1468,FileDescriptorSet::default_instance_,(int *)&DAT_000a2aac,0x1c,4,-1
             ,pDVar1,pMVar3,0x20);
  DAT_000c1460 = (Descriptor *)(*(int *)(iVar2 + 0x28) + 0x40);
  DAT_000c140c = pGVar4;
  pDVar1 = (DescriptorPool *)DescriptorPool::generated_pool();
  pMVar3 = (MessageFactory *)MessageFactory::generated_factory();
  pGVar4 = operator_new(0x28);
  internal::GeneratedMessageReflection::GeneratedMessageReflection
            (pGVar4,DAT_000c1460,FileDescriptorProto::default_instance_,(int *)&DAT_000a2ab0,0x84,4,
             -1,pDVar1,pMVar3,0x88);
  DAT_000c147c = (Descriptor *)(*(int *)(iVar2 + 0x28) + 0x80);
  DAT_000c1410 = pGVar4;
  pDVar1 = (DescriptorPool *)DescriptorPool::generated_pool();
  pMVar3 = (MessageFactory *)MessageFactory::generated_factory();
  pGVar4 = operator_new(0x28);
  internal::GeneratedMessageReflection::GeneratedMessageReflection
            (pGVar4,DAT_000c147c,DescriptorProto::default_instance_,(int *)&DAT_000a2adc,100,4,-1,
             pDVar1,pMVar3,0x68);
  DAT_000c1480 = *(Descriptor **)(DAT_000c147c + 0x24);
  DAT_000c1414 = pGVar4;
  pDVar1 = (DescriptorPool *)DescriptorPool::generated_pool();
  pMVar3 = (MessageFactory *)MessageFactory::generated_factory();
  pGVar4 = operator_new(0x28);
  internal::GeneratedMessageReflection::GeneratedMessageReflection
            (pGVar4,DAT_000c1480,DescriptorProto_ExtensionRange::default_instance_,
             (int *)&DAT_000a2af8,0x14,4,-1,pDVar1,pMVar3,0x18);
  DAT_000c14a0 = (Descriptor *)(*(int *)(iVar2 + 0x28) + 0xc0);
  DAT_000c1418 = pGVar4;
  pDVar1 = (DescriptorPool *)DescriptorPool::generated_pool();
  pMVar3 = (MessageFactory *)MessageFactory::generated_factory();
  pGVar4 = operator_new(0x28);
  internal::GeneratedMessageReflection::GeneratedMessageReflection
            (pGVar4,DAT_000c14a0,FieldDescriptorProto::default_instance_,(int *)&DAT_000a2b00,0x2c,4
             ,-1,pDVar1,pMVar3,0x30);
  DAT_000c1470 = (Descriptor *)(*(int *)(iVar2 + 0x28) + 0x100);
  DAT_000c14b0 = *(int *)(DAT_000c14a0 + 0x2c);
  DAT_000c14b4 = DAT_000c14b0 + 0x20;
  DAT_000c141c = pGVar4;
  pDVar1 = (DescriptorPool *)DescriptorPool::generated_pool();
  pMVar3 = (MessageFactory *)MessageFactory::generated_factory();
  pGVar4 = operator_new(0x28);
  internal::GeneratedMessageReflection::GeneratedMessageReflection
            (pGVar4,DAT_000c1470,EnumDescriptorProto::default_instance_,(int *)&DAT_000a2b20,0x24,4,
             -1,pDVar1,pMVar3,0x28);
  DAT_000c1464 = (Descriptor *)(*(int *)(iVar2 + 0x28) + 0x140);
  DAT_000c1420 = pGVar4;
  pDVar1 = (DescriptorPool *)DescriptorPool::generated_pool();
  pMVar3 = (MessageFactory *)MessageFactory::generated_factory();
  pGVar4 = operator_new(0x28);
  internal::GeneratedMessageReflection::GeneratedMessageReflection
            (pGVar4,DAT_000c1464,EnumValueDescriptorProto::default_instance_,(int *)&DAT_000a2b2c,
             0x18,4,-1,pDVar1,pMVar3,0x1c);
  DAT_000c14ac = (Descriptor *)(*(int *)(iVar2 + 0x28) + 0x180);
  DAT_000c1424 = pGVar4;
  pDVar1 = (DescriptorPool *)DescriptorPool::generated_pool();
  pMVar3 = (MessageFactory *)MessageFactory::generated_factory();
  pGVar4 = operator_new(0x28);
  internal::GeneratedMessageReflection::GeneratedMessageReflection
            (pGVar4,DAT_000c14ac,ServiceDescriptorProto::default_instance_,(int *)&DAT_000a2b38,0x24
             ,4,-1,pDVar1,pMVar3,0x28);
  DAT_000c1494 = (Descriptor *)(*(int *)(iVar2 + 0x28) + 0x1c0);
  DAT_000c1428 = pGVar4;
  pDVar1 = (DescriptorPool *)DescriptorPool::generated_pool();
  pMVar3 = (MessageFactory *)MessageFactory::generated_factory();
  pGVar4 = operator_new(0x28);
  internal::GeneratedMessageReflection::GeneratedMessageReflection
            (pGVar4,DAT_000c1494,MethodDescriptorProto::default_instance_,(int *)&DAT_000a2b44,0x1c,
             4,-1,pDVar1,pMVar3,0x20);
  DAT_000c149c = (Descriptor *)(*(int *)(iVar2 + 0x28) + 0x200);
  DAT_000c142c = pGVar4;
  pDVar1 = (DescriptorPool *)DescriptorPool::generated_pool();
  pMVar3 = (MessageFactory *)MessageFactory::generated_factory();
  pGVar4 = operator_new(0x28);
  internal::GeneratedMessageReflection::GeneratedMessageReflection
            (pGVar4,DAT_000c149c,FileOptions::default_instance_,(int *)&DAT_000a2b54,0x4c,0x1c,4,
             pDVar1,pMVar3,0x50);
  DAT_000c14a8 = (Descriptor *)(*(int *)(iVar2 + 0x28) + 0x240);
  DAT_000c14b8 = *(undefined4 *)(DAT_000c149c + 0x2c);
  DAT_000c1430 = pGVar4;
  pDVar1 = (DescriptorPool *)DescriptorPool::generated_pool();
  pMVar3 = (MessageFactory *)MessageFactory::generated_factory();
  pGVar4 = operator_new(0x28);
  internal::GeneratedMessageReflection::GeneratedMessageReflection
            (pGVar4,DAT_000c14a8,MessageOptions::default_instance_,(int *)&DAT_000a2b7c,0x38,0x1c,4,
             pDVar1,pMVar3,0x3c);
  DAT_000c148c = (Descriptor *)(*(int *)(iVar2 + 0x28) + 0x280);
  DAT_000c1434 = pGVar4;
  pDVar1 = (DescriptorPool *)DescriptorPool::generated_pool();
  pMVar3 = (MessageFactory *)MessageFactory::generated_factory();
  pGVar4 = operator_new(0x28);
  internal::GeneratedMessageReflection::GeneratedMessageReflection
            (pGVar4,DAT_000c148c,FieldOptions::default_instance_,(int *)&DAT_000a2b88,0x40,0x1c,4,
             pDVar1,pMVar3,0x44);
  DAT_000c1498 = (Descriptor *)(*(int *)(iVar2 + 0x28) + 0x2c0);
  DAT_000c14bc = *(undefined4 *)(DAT_000c148c + 0x2c);
  DAT_000c1438 = pGVar4;
  pDVar1 = (DescriptorPool *)DescriptorPool::generated_pool();
  pMVar3 = (MessageFactory *)MessageFactory::generated_factory();
  pGVar4 = operator_new(0x28);
  internal::GeneratedMessageReflection::GeneratedMessageReflection
            (pGVar4,DAT_000c1498,EnumOptions::default_instance_,(int *)&DAT_000a2ba4,0x38,0x1c,4,
             pDVar1,pMVar3,0x3c);
  DAT_000c146c = (Descriptor *)(*(int *)(iVar2 + 0x28) + 0x300);
  DAT_000c143c = pGVar4;
  pDVar1 = (DescriptorPool *)DescriptorPool::generated_pool();
  pMVar3 = (MessageFactory *)MessageFactory::generated_factory();
  pGVar4 = operator_new(0x28);
  internal::GeneratedMessageReflection::GeneratedMessageReflection
            (pGVar4,DAT_000c146c,EnumValueOptions::default_instance_,(int *)&DAT_000a2bac,0x34,0x1c,
             4,pDVar1,pMVar3,0x38);
  DAT_000c1488 = (Descriptor *)(*(int *)(iVar2 + 0x28) + 0x340);
  DAT_000c1440 = pGVar4;
  pDVar1 = (DescriptorPool *)DescriptorPool::generated_pool();
  pMVar3 = (MessageFactory *)MessageFactory::generated_factory();
  pGVar4 = operator_new(0x28);
  internal::GeneratedMessageReflection::GeneratedMessageReflection
            (pGVar4,DAT_000c1488,ServiceOptions::default_instance_,(int *)&DAT_000a2bb0,0x34,0x1c,4,
             pDVar1,pMVar3,0x38);
  DAT_000c1474 = (Descriptor *)(*(int *)(iVar2 + 0x28) + 0x380);
  DAT_000c1444 = pGVar4;
  pDVar1 = (DescriptorPool *)DescriptorPool::generated_pool();
  pMVar3 = (MessageFactory *)MessageFactory::generated_factory();
  pGVar4 = operator_new(0x28);
  internal::GeneratedMessageReflection::GeneratedMessageReflection
            (pGVar4,DAT_000c1474,MethodOptions::default_instance_,(int *)&DAT_000a2bb4,0x34,0x1c,4,
             pDVar1,pMVar3,0x38);
  DAT_000c14a4 = (Descriptor *)(*(int *)(iVar2 + 0x28) + 0x3c0);
  DAT_000c1448 = pGVar4;
  pDVar1 = (DescriptorPool *)DescriptorPool::generated_pool();
  pMVar3 = (MessageFactory *)MessageFactory::generated_factory();
  pGVar4 = operator_new(0x28);
  internal::GeneratedMessageReflection::GeneratedMessageReflection
            (pGVar4,DAT_000c14a4,UninterpretedOption::default_instance_,(int *)&DAT_000a2bb8,0x44,4,
             -1,pDVar1,pMVar3,0x48);
  DAT_000c1478 = *(Descriptor **)(DAT_000c14a4 + 0x24);
  DAT_000c144c = pGVar4;
  pDVar1 = (DescriptorPool *)DescriptorPool::generated_pool();
  pMVar3 = (MessageFactory *)MessageFactory::generated_factory();
  pGVar4 = operator_new(0x28);
  internal::GeneratedMessageReflection::GeneratedMessageReflection
            (pGVar4,DAT_000c1478,UninterpretedOption_NamePart::default_instance_,
             (int *)&DAT_000a2bd4,0x14,4,-1,pDVar1,pMVar3,0x18);
  DAT_000c1484 = (Descriptor *)(*(int *)(iVar2 + 0x28) + 0x400);
  DAT_000c1450 = pGVar4;
  pDVar1 = (DescriptorPool *)DescriptorPool::generated_pool();
  pMVar3 = (MessageFactory *)MessageFactory::generated_factory();
  pGVar4 = operator_new(0x28);
  internal::GeneratedMessageReflection::GeneratedMessageReflection
            (pGVar4,DAT_000c1484,SourceCodeInfo::default_instance_,(int *)&DAT_000a2bdc,0x1c,4,-1,
             pDVar1,pMVar3,0x20);
  DAT_000c1490 = *(Descriptor **)(DAT_000c1484 + 0x24);
  DAT_000c1454 = pGVar4;
  pDVar1 = (DescriptorPool *)DescriptorPool::generated_pool();
  pMVar3 = (MessageFactory *)MessageFactory::generated_factory();
  pGVar4 = operator_new(0x28);
  internal::GeneratedMessageReflection::GeneratedMessageReflection
            (pGVar4,DAT_000c1490,SourceCodeInfo_Location::default_instance_,(int *)&DAT_000a2be0,
             0x34,4,-1,pDVar1,pMVar3,0x38);
  DAT_000c1458 = pGVar4;
  return;
}
