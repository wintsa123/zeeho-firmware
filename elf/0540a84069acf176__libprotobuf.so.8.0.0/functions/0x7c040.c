// 功能：实现 protobuf_AddDesc_google_2fprotobuf_2fdescriptor_2eproto：设置、写入或发送数据；调用 google::protobuf::protobuf_AddDesc_google_2fprotobuf_2fdescriptor_2eproto、internal::VerifyVersion、DescriptorPool::InternalAddGeneratedFile、MessageFactory::InternalRegisterGeneratedFile…
// 名称：protobuf_AddDesc_google_2fprotobuf_2fdescriptor_2eproto
// 地址：0x7c040
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::protobuf_AddDesc_google_2fprotobuf_2fdescriptor_2eproto() */

protobuf * __thiscall
google::protobuf::protobuf_AddDesc_google_2fprotobuf_2fdescriptor_2eproto(protobuf *this)

{
  int iVar1;
  Mutex *this_00;
  vector<void(*)(),std::allocator<void(*)()>> *pvVar2;
  protobuf *ppVar3;
  FileDescriptorSet *this_01;
  FileDescriptorProto *this_02;
  DescriptorProto *this_03;
  DescriptorProto_ExtensionRange *this_04;
  FieldDescriptorProto *this_05;
  EnumDescriptorProto *this_06;
  EnumValueDescriptorProto *this_07;
  ServiceDescriptorProto *this_08;
  MethodDescriptorProto *this_09;
  FileOptions *this_10;
  MessageOptions *this_11;
  FieldOptions *this_12;
  EnumOptions *this_13;
  EnumValueOptions *this_14;
  ServiceOptions *this_15;
  MethodOptions *this_16;
  UninterpretedOption *this_17;
  UninterpretedOption_NamePart *this_18;
  SourceCodeInfo *this_19;
  SourceCodeInfo_Location *this_20;
  undefined4 *puVar4;
  Closure aCStack_a4 [128];

  if (DAT_000c14c0 != '\0') {
    return this;
  }
  DAT_000c14c0 = 1;
  internal::VerifyVersion(0x1e9808,0x1e9808,"google/protobuf/descriptor.pb.cc");
  DescriptorPool::InternalAddGeneratedFile(&DAT_000a1a84,0x1027);
  MessageFactory::InternalRegisterGeneratedFile("google/protobuf/descriptor.proto",FUN_0007c678 + 1)
  ;
  this_01 = operator_new(0x20);
  FileDescriptorSet::FileDescriptorSet(this_01);
  FileDescriptorSet::default_instance_ = this_01;
  this_02 = operator_new(0x88);
  FileDescriptorProto::FileDescriptorProto(this_02);
  FileDescriptorProto::default_instance_ = this_02;
  this_03 = operator_new(0x68);
  DescriptorProto::DescriptorProto(this_03);
  DescriptorProto::default_instance_ = this_03;
  this_04 = operator_new(0x18);
  DescriptorProto_ExtensionRange::DescriptorProto_ExtensionRange(this_04);
  DescriptorProto_ExtensionRange::default_instance_ = this_04;
  this_05 = operator_new(0x30);
  FieldDescriptorProto::FieldDescriptorProto(this_05);
  FieldDescriptorProto::default_instance_ = this_05;
  this_06 = operator_new(0x28);
  EnumDescriptorProto::EnumDescriptorProto(this_06);
  EnumDescriptorProto::default_instance_ = this_06;
  this_07 = operator_new(0x1c);
  EnumValueDescriptorProto::EnumValueDescriptorProto(this_07);
  EnumValueDescriptorProto::default_instance_ = this_07;
  this_08 = operator_new(0x28);
  ServiceDescriptorProto::ServiceDescriptorProto(this_08);
  ServiceDescriptorProto::default_instance_ = this_08;
  this_09 = operator_new(0x20);
  MethodDescriptorProto::MethodDescriptorProto(this_09);
  MethodDescriptorProto::default_instance_ = this_09;
  this_10 = operator_new(0x50);
  FileOptions::FileOptions(this_10);
  FileOptions::default_instance_ = this_10;
  this_11 = operator_new(0x3c);
  MessageOptions::MessageOptions(this_11);
  MessageOptions::default_instance_ = this_11;
  this_12 = operator_new(0x44);
  FieldOptions::FieldOptions(this_12);
  FieldOptions::default_instance_ = this_12;
  this_13 = operator_new(0x3c);
  EnumOptions::EnumOptions(this_13);
  EnumOptions::default_instance_ = this_13;
  this_14 = operator_new(0x38);
  EnumValueOptions::EnumValueOptions(this_14);
  EnumValueOptions::default_instance_ = this_14;
  this_15 = operator_new(0x38);
  ServiceOptions::ServiceOptions(this_15);
  ServiceOptions::default_instance_ = this_15;
  this_16 = operator_new(0x38);
  MethodOptions::MethodOptions(this_16);
  MethodOptions::default_instance_ = this_16;
  this_17 = operator_new(0x48);
  UninterpretedOption::UninterpretedOption(this_17);
  UninterpretedOption::default_instance_ = this_17;
  this_18 = operator_new(0x18);
  UninterpretedOption_NamePart::UninterpretedOption_NamePart(this_18);
  UninterpretedOption_NamePart::default_instance_ = this_18;
  this_19 = operator_new(0x20);
  SourceCodeInfo::SourceCodeInfo(this_19);
  SourceCodeInfo::default_instance_ = this_19;
  this_20 = operator_new(0x38);
  SourceCodeInfo_Location::SourceCodeInfo_Location(this_20);
  SourceCodeInfo_Location::default_instance_ = this_20;
  FileDescriptorSet::InitAsDefaultInstance();
  FileDescriptorProto::InitAsDefaultInstance(FileDescriptorProto::default_instance_);
  DescriptorProto::InitAsDefaultInstance(DescriptorProto::default_instance_);
  DescriptorProto_ExtensionRange::InitAsDefaultInstance();
  FieldDescriptorProto::InitAsDefaultInstance(FieldDescriptorProto::default_instance_);
  EnumDescriptorProto::InitAsDefaultInstance(EnumDescriptorProto::default_instance_);
  EnumValueDescriptorProto::InitAsDefaultInstance(EnumValueDescriptorProto::default_instance_);
  ServiceDescriptorProto::InitAsDefaultInstance(ServiceDescriptorProto::default_instance_);
  MethodDescriptorProto::InitAsDefaultInstance(MethodDescriptorProto::default_instance_);
  FileOptions::InitAsDefaultInstance();
  MessageOptions::InitAsDefaultInstance();
  FieldOptions::InitAsDefaultInstance();
  EnumOptions::InitAsDefaultInstance();
  EnumValueOptions::InitAsDefaultInstance();
  ServiceOptions::InitAsDefaultInstance();
  MethodOptions::InitAsDefaultInstance();
  UninterpretedOption::InitAsDefaultInstance();
  UninterpretedOption_NamePart::InitAsDefaultInstance();
  SourceCodeInfo::InitAsDefaultInstance();
  SourceCodeInfo_Location::InitAsDefaultInstance();
  iVar1 = internal::shutdown_functions_init;
  (*internal::pLinuxKernelMemoryBarrier)();
  if (iVar1 != 2) {
    GoogleOnceInitImpl(&internal::shutdown_functions_init,aCStack_a4 + 0x88);
    internal::FunctionClosure0::~FunctionClosure0((FunctionClosure0 *)(aCStack_a4 + 0x88));
  }
  this_00 = internal::shutdown_functions_mutex;
  internal::Mutex::Lock(internal::shutdown_functions_mutex);
  pvVar2 = internal::shutdown_functions;
  puVar4 = *(undefined4 **)(internal::shutdown_functions + 4);
  if (puVar4 == *(undefined4 **)(internal::shutdown_functions + 8)) {
    std::vector<void(*)(),std::allocator<void(*)()>>::_M_realloc_insert<void(*const&)()>
              (internal::shutdown_functions,puVar4,aCStack_a4 + 0x80);
    ppVar3 = (protobuf *)internal::Mutex::Unlock(this_00);
    return ppVar3;
  }
  *puVar4 = protobuf_ShutdownFile_google_2fprotobuf_2fdescriptor_2eproto;
  *(undefined4 **)(pvVar2 + 4) = puVar4 + 1;
  ppVar3 = (protobuf *)internal::Mutex::Unlock(this_00);
  return ppVar3;
}
