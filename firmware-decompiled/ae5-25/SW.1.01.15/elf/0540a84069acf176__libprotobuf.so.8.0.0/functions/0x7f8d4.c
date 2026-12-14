// 功能：实现 Add：设置、写入或发送数据；调用 google::protobuf::EncodedDescriptorDatabase::Add、FileDescriptorProto::FileDescriptorProto、MessageLite::ParseFromArray、internal::LogMessage::LogMessage、EncodedDescriptorDatabase::Add，使用字符串 "google/protobuf/descriptor_database.cc"，根据条件分支处…
// 名称：Add
// 地址：0x7f8d4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::EncodedDescriptorDatabase::Add(void const*, int) */

undefined4 __thiscall
google::protobuf::EncodedDescriptorDatabase::Add
          (EncodedDescriptorDatabase *this,void *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  LogMessage *pLVar3;
  LogFinisher aLStack_c8 [4];
  void *local_c4;
  int local_c0;
  FileDescriptorProto aFStack_a0 [136];

  FileDescriptorProto::FileDescriptorProto(aFStack_a0);
  iVar1 = MessageLite::ParseFromArray((MessageLite *)aFStack_a0,param_1,param_2);
  if (iVar1 == 0) {
    internal::LogMessage::LogMessage
              ((LogMessage *)&local_c4,2,"google/protobuf/descriptor_database.cc",0x13a);
    pLVar3 = (LogMessage *)
             internal::LogMessage::operator<<
                       ((LogMessage *)&local_c4,
                        "Invalid file descriptor data passed to EncodedDescriptorDatabase::Add().");
    internal::LogFinisher::operator=(aLStack_c8,pLVar3);
    internal::LogMessage::~LogMessage((LogMessage *)&local_c4);
    FileDescriptorProto::~FileDescriptorProto(aFStack_a0);
    return 0;
  }
  local_c4 = param_1;
  local_c0 = param_2;
  uVar2 = SimpleDescriptorDatabase::DescriptorIndex<std::pair<void_const*,int>>::AddFile
                    (this + 4,aFStack_a0,param_1,param_2);
  FileDescriptorProto::~FileDescriptorProto(aFStack_a0);
  return uVar2;
}
