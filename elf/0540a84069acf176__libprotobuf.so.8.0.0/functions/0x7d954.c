// 功能：实现 MergeFrom：复制、移动或整理数据；调用 google::protobuf::FileDescriptorSet::MergeFrom、internal::LogMessage::LogMessage、internal::LogMessage::~LogMessage、internal::RepeatedPtrFieldBase::Reserve、operator_new，使用字符串 "google/protobuf/descriptor.pb.cc"，根据条件分支处理，包含循环遍历。
// 名称：MergeFrom
// 地址：0x7d954
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FileDescriptorSet::MergeFrom(google::protobuf::FileDescriptorSet const&) */

void __thiscall
google::protobuf::FileDescriptorSet::MergeFrom(FileDescriptorSet *this,FileDescriptorSet *param_1)

{
  FileDescriptorProto *this_00;
  LogMessage *pLVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  FileDescriptorProto *pFVar5;
  LogFinisher aLStack_48 [4];
  LogMessage aLStack_44 [40];

  if (param_1 == this) {
    internal::LogMessage::LogMessage(aLStack_44,3,"google/protobuf/descriptor.pb.cc",0x378);
    pLVar1 = (LogMessage *)
             internal::LogMessage::operator<<(aLStack_44,"CHECK failed: (&from) != (this): ");
    internal::LogFinisher::operator=(aLStack_48,pLVar1);
    internal::LogMessage::~LogMessage(aLStack_44);
  }
  internal::RepeatedPtrFieldBase::Reserve
            ((RepeatedPtrFieldBase *)(this + 8),*(int *)(this + 0xc) + *(int *)(param_1 + 0xc));
  if (0 < *(int *)(param_1 + 0xc)) {
    iVar4 = 0;
    do {
      iVar3 = *(int *)(this + 0xc);
      iVar2 = *(int *)(this + 0x10);
      pFVar5 = *(FileDescriptorProto **)(*(int *)(param_1 + 8) + iVar4 * 4);
      if (iVar3 < iVar2) {
        *(int *)(this + 0xc) = iVar3 + 1;
        this_00 = *(FileDescriptorProto **)(*(int *)(this + 8) + iVar3 * 4);
      }
      else {
        if (iVar2 == *(int *)(this + 0x14)) {
          internal::RepeatedPtrFieldBase::Reserve((RepeatedPtrFieldBase *)(this + 8),iVar2 + 1);
          iVar2 = *(int *)(this + 0x10);
        }
        *(int *)(this + 0x10) = iVar2 + 1;
        this_00 = operator_new(0x88);
        FileDescriptorProto::FileDescriptorProto(this_00);
        iVar2 = *(int *)(this + 0xc);
        *(int *)(this + 0xc) = iVar2 + 1;
        *(FileDescriptorProto **)(*(int *)(this + 8) + iVar2 * 4) = this_00;
      }
      FileDescriptorProto::MergeFrom(this_00,pFVar5);
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0xc));
  }
  UnknownFieldSet::MergeFrom((UnknownFieldSet *)(this + 4),(UnknownFieldSet *)(param_1 + 4));
  return;
}
