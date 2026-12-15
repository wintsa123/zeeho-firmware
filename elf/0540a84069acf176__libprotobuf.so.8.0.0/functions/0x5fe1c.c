// 功能：实现 InternalAddGeneratedFile：设置、写入或发送数据；调用 google::protobuf::DescriptorPool::InternalAddGeneratedFile、GoogleOnceInitImpl、internal::FunctionClosure0::~FunctionClosure0、EncodedDescriptorDatabase::Add、internal::LogMessage::LogMessage，使用字符串 "google/protobuf/desc…
// 名称：InternalAddGeneratedFile
// 地址：0x5fe1c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorPool::InternalAddGeneratedFile(void const*, int) */

void google::protobuf::DescriptorPool::InternalAddGeneratedFile(void *param_1,int param_2)

{
  int iVar1;
  LogMessage *pLVar2;
  LogFinisher aLStack_40 [4];
  undefined **local_3c;
  undefined *local_38;
  undefined1 local_34;

  iVar1 = DAT_000c135c;
  (*internal::pLinuxKernelMemoryBarrier)();
  if (iVar1 != 2) {
    local_38 = &DAT_0005fd15;
    local_34 = 0;
    local_3c = &PTR__FunctionClosure0_000becbc;
    GoogleOnceInitImpl(&DAT_000c135c,(Closure *)&local_3c);
    internal::FunctionClosure0::~FunctionClosure0((FunctionClosure0 *)&local_3c);
  }
  iVar1 = EncodedDescriptorDatabase::Add(DAT_000c1354,param_1,param_2);
  if (iVar1 == 0) {
    internal::LogMessage::LogMessage
              ((LogMessage *)&local_3c,3,"google/protobuf/descriptor.cc",0x3ba);
    pLVar2 = (LogMessage *)
             internal::LogMessage::operator<<
                       ((LogMessage *)&local_3c,
                        "CHECK failed: generated_database_->Add(encoded_file_descriptor, size): ");
    internal::LogFinisher::operator=(aLStack_40,pLVar2);
    internal::LogMessage::~LogMessage((LogMessage *)&local_3c);
    return;
  }
  return;
}
