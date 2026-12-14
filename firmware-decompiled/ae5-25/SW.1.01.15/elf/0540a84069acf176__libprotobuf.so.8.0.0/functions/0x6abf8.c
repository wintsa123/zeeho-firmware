// 功能：实现 BuildFileCollectingErrors：处理相关业务逻辑；调用 google::protobuf::DescriptorPool::BuildFileCollectingErrors、internal::LogMessage::LogMessage、internal::LogMessage::~LogMessage、DescriptorBuilder::DescriptorBuilder、DescriptorBuilder::BuildFile，使用字符串 "google/protobuf/…
// 名称：BuildFileCollectingErrors
// 地址：0x6abf8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorPool::BuildFileCollectingErrors(google::protobuf::FileDescriptorProto
   const&, google::protobuf::DescriptorPool::ErrorCollector*) */

undefined4 __thiscall
google::protobuf::DescriptorPool::BuildFileCollectingErrors
          (DescriptorPool *this,FileDescriptorProto *param_1,ErrorCollector *param_2)

{
  LogMessage *pLVar1;
  undefined4 uVar2;
  LogFinisher aLStack_8c [4];
  LogMessage aLStack_88 [116];

  if (*(int *)(this + 4) != 0) {
    internal::LogMessage::LogMessage(aLStack_88,3,"google/protobuf/descriptor.cc",0x9d0);
    pLVar1 = (LogMessage *)
             internal::LogMessage::operator<<
                       (aLStack_88,"CHECK failed: fallback_database_ == NULL: ");
    pLVar1 = (LogMessage *)
             internal::LogMessage::operator<<
                       (pLVar1,
                        "Cannot call BuildFile on a DescriptorPool that uses a DescriptorDatabase.  You must instead find a way to get your file into the underlying database."
                       );
    internal::LogFinisher::operator=(aLStack_8c,pLVar1);
    internal::LogMessage::~LogMessage(aLStack_88);
  }
  if (*(int *)this != 0) {
    internal::LogMessage::LogMessage(aLStack_88,3,"google/protobuf/descriptor.cc",0x9d4);
    pLVar1 = (LogMessage *)
             internal::LogMessage::operator<<(aLStack_88,"CHECK failed: mutex_ == NULL: ");
    internal::LogFinisher::operator=(aLStack_8c,pLVar1);
    internal::LogMessage::~LogMessage(aLStack_88);
  }
  DescriptorBuilder::DescriptorBuilder
            ((DescriptorBuilder *)aLStack_88,this,*(Tables **)(this + 0x10),param_2);
  uVar2 = DescriptorBuilder::BuildFile((DescriptorBuilder *)aLStack_88,param_1);
  DescriptorBuilder::~DescriptorBuilder((DescriptorBuilder *)aLStack_88);
  return uVar2;
}
