// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 google::protobuf::GoogleOnceInitImpl、google::protobuf::internal::FunctionClosure0::~FunctionClosure0、google::protobuf::FileDescriptorSet::default_instance、google::protobuf::MessageFactory::InternalRegisterGeneratedMessage、goo…
// 名称：FUN_0007c678
// 地址：0x7c678
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

void FUN_0007c678(void)

{
  int iVar1;
  Descriptor *pDVar2;
  Message *pMVar3;
  undefined **local_1c;
  code *local_18;
  undefined1 local_14;

  iVar1 = DAT_000c145c;
  (*google::protobuf::internal::pLinuxKernelMemoryBarrier)();
  if (iVar1 != 2) {
    local_1c = &PTR__FunctionClosure0_000becbc;
    local_14 = 0;
    local_18 = google::protobuf::protobuf_AssignDesc_google_2fprotobuf_2fdescriptor_2eproto;
    google::protobuf::GoogleOnceInitImpl(&DAT_000c145c,(Closure *)&local_1c);
    google::protobuf::internal::FunctionClosure0::~FunctionClosure0((FunctionClosure0 *)&local_1c);
  }
  pDVar2 = DAT_000c1468;
  pMVar3 = (Message *)google::protobuf::FileDescriptorSet::default_instance();
  google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(pDVar2,pMVar3);
  pDVar2 = DAT_000c1460;
  pMVar3 = (Message *)google::protobuf::FileDescriptorProto::default_instance();
  google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(pDVar2,pMVar3);
  pDVar2 = DAT_000c147c;
  pMVar3 = (Message *)google::protobuf::DescriptorProto::default_instance();
  google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(pDVar2,pMVar3);
  pDVar2 = DAT_000c1480;
  pMVar3 = (Message *)google::protobuf::DescriptorProto_ExtensionRange::default_instance();
  google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(pDVar2,pMVar3);
  pDVar2 = DAT_000c14a0;
  pMVar3 = (Message *)google::protobuf::FieldDescriptorProto::default_instance();
  google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(pDVar2,pMVar3);
  pDVar2 = DAT_000c1470;
  pMVar3 = (Message *)google::protobuf::EnumDescriptorProto::default_instance();
  google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(pDVar2,pMVar3);
  pDVar2 = DAT_000c1464;
  pMVar3 = (Message *)google::protobuf::EnumValueDescriptorProto::default_instance();
  google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(pDVar2,pMVar3);
  pDVar2 = DAT_000c14ac;
  pMVar3 = (Message *)google::protobuf::ServiceDescriptorProto::default_instance();
  google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(pDVar2,pMVar3);
  pDVar2 = DAT_000c1494;
  pMVar3 = (Message *)google::protobuf::MethodDescriptorProto::default_instance();
  google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(pDVar2,pMVar3);
  pDVar2 = DAT_000c149c;
  pMVar3 = (Message *)google::protobuf::FileOptions::default_instance();
  google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(pDVar2,pMVar3);
  pDVar2 = DAT_000c14a8;
  pMVar3 = (Message *)google::protobuf::MessageOptions::default_instance();
  google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(pDVar2,pMVar3);
  pDVar2 = DAT_000c148c;
  pMVar3 = (Message *)google::protobuf::FieldOptions::default_instance();
  google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(pDVar2,pMVar3);
  pDVar2 = DAT_000c1498;
  pMVar3 = (Message *)google::protobuf::EnumOptions::default_instance();
  google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(pDVar2,pMVar3);
  pDVar2 = DAT_000c146c;
  pMVar3 = (Message *)google::protobuf::EnumValueOptions::default_instance();
  google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(pDVar2,pMVar3);
  pDVar2 = DAT_000c1488;
  pMVar3 = (Message *)google::protobuf::ServiceOptions::default_instance();
  google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(pDVar2,pMVar3);
  pDVar2 = DAT_000c1474;
  pMVar3 = (Message *)google::protobuf::MethodOptions::default_instance();
  google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(pDVar2,pMVar3);
  pDVar2 = DAT_000c14a4;
  pMVar3 = (Message *)google::protobuf::UninterpretedOption::default_instance();
  google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(pDVar2,pMVar3);
  pDVar2 = DAT_000c1478;
  pMVar3 = (Message *)google::protobuf::UninterpretedOption_NamePart::default_instance();
  google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(pDVar2,pMVar3);
  pDVar2 = DAT_000c1484;
  pMVar3 = (Message *)google::protobuf::SourceCodeInfo::default_instance();
  google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(pDVar2,pMVar3);
  pDVar2 = DAT_000c1490;
  pMVar3 = (Message *)google::protobuf::SourceCodeInfo_Location::default_instance();
  google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(pDVar2,pMVar3);
  return;
}
