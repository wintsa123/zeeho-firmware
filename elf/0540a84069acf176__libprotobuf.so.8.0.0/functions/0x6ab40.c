// 功能：实现 BuildFile：处理相关业务逻辑；调用 google::protobuf::DescriptorPool::BuildFile、internal::LogMessage::LogMessage、internal::LogMessage::~LogMessage、DescriptorBuilder::DescriptorBuilder、DescriptorBuilder::BuildFile，使用字符串 "google/protobuf/descriptor.cc"，根据条件分支处理，返回处理结果。
// 名称：BuildFile
// 地址：0x6ab40
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorPool::BuildFile(google::protobuf::FileDescriptorProto const&) */

undefined4 __thiscall
google::protobuf::DescriptorPool::BuildFile(DescriptorPool *this,FileDescriptorProto *param_1)

{
  LogMessage *pLVar1;
  undefined4 uVar2;
  LogFinisher aLStack_84 [4];
  LogMessage aLStack_80 [112];

  if (*(int *)(this + 4) != 0) {
    internal::LogMessage::LogMessage(aLStack_80,3,"google/protobuf/descriptor.cc",0x9c5);
    pLVar1 = (LogMessage *)
             internal::LogMessage::operator<<
                       (aLStack_80,"CHECK failed: fallback_database_ == NULL: ");
    pLVar1 = (LogMessage *)
             internal::LogMessage::operator<<
                       (pLVar1,
                        "Cannot call BuildFile on a DescriptorPool that uses a DescriptorDatabase.  You must instead find a way to get your file into the underlying database."
                       );
    internal::LogFinisher::operator=(aLStack_84,pLVar1);
    internal::LogMessage::~LogMessage(aLStack_80);
  }
  if (*(int *)this != 0) {
    internal::LogMessage::LogMessage(aLStack_80,3,"google/protobuf/descriptor.cc",0x9c9);
    pLVar1 = (LogMessage *)
             internal::LogMessage::operator<<(aLStack_80,"CHECK failed: mutex_ == NULL: ");
    internal::LogFinisher::operator=(aLStack_84,pLVar1);
    internal::LogMessage::~LogMessage(aLStack_80);
  }
  DescriptorBuilder::DescriptorBuilder
            ((DescriptorBuilder *)aLStack_80,this,*(Tables **)(this + 0x10),(ErrorCollector *)0x0);
  uVar2 = DescriptorBuilder::BuildFile((DescriptorBuilder *)aLStack_80,param_1);
  DescriptorBuilder::~DescriptorBuilder((DescriptorBuilder *)aLStack_80);
  return uVar2;
}
