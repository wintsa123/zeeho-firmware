// 功能：实现 MergeFrom：复制、移动或整理数据；调用 google::protobuf::compiler::CodeGeneratorRequest::MergeFrom、google::protobuf::internal::LogMessage::LogMessage、google::protobuf::internal::LogMessage::~LogMessage、google::protobuf::internal::RepeatedPtrFieldBase::Reserve、google::p…
// 名称：MergeFrom
// 地址：0x3e4f8
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CodeGeneratorRequest::MergeFrom(google::protobuf::compiler::CodeGeneratorRequest
   const&) */

void __thiscall
google::protobuf::compiler::CodeGeneratorRequest::MergeFrom
          (CodeGeneratorRequest *this,CodeGeneratorRequest *param_1)

{
  FileDescriptorProto *this_00;
  LogMessage *pLVar1;
  string *psVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  LogFinisher aLStack_48 [4];
  LogMessage aLStack_44 [36];

  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_44,3,"google/protobuf/compiler/plugin.pb.cc",0x1ad);
    pLVar1 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_44,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_48,pLVar1);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_44);
  }
  google::protobuf::internal::RepeatedPtrFieldBase::Reserve((int)(this + 8));
  if (0 < *(int *)(param_1 + 0xc)) {
    iVar5 = 0;
    do {
      iVar4 = *(int *)(this + 0xc);
      iVar3 = *(int *)(this + 0x10);
      if (iVar4 < iVar3) {
        *(int *)(this + 0xc) = iVar4 + 1;
        psVar2 = *(string **)(*(int *)(this + 8) + iVar4 * 4);
      }
      else {
        if (iVar3 == *(int *)(this + 0x14)) {
          google::protobuf::internal::RepeatedPtrFieldBase::Reserve((int)(this + 8));
          iVar3 = *(int *)(this + 0x10);
        }
        *(int *)(this + 0x10) = iVar3 + 1;
        psVar2 = (string *)google::protobuf::internal::StringTypeHandlerBase::New_abi_cxx11_();
        iVar3 = *(int *)(this + 0xc);
        *(int *)(this + 0xc) = iVar3 + 1;
        *(string **)(*(int *)(this + 8) + iVar3 * 4) = psVar2;
      }
      iVar5 = iVar5 + 1;
      std::__cxx11::string::_M_assign(psVar2);
    } while (iVar5 < *(int *)(param_1 + 0xc));
  }
  google::protobuf::internal::RepeatedPtrFieldBase::Reserve((int)(this + 0x1c));
  if (0 < *(int *)(param_1 + 0x20)) {
    iVar5 = 0;
    do {
      iVar4 = *(int *)(this + 0x20);
      iVar3 = *(int *)(this + 0x24);
      if (iVar4 < iVar3) {
        *(int *)(this + 0x20) = iVar4 + 1;
        this_00 = *(FileDescriptorProto **)(*(int *)(this + 0x1c) + iVar4 * 4);
      }
      else {
        if (iVar3 == *(int *)(this + 0x28)) {
          google::protobuf::internal::RepeatedPtrFieldBase::Reserve((int)(this + 0x1c));
          iVar3 = *(int *)(this + 0x24);
        }
        *(int *)(this + 0x24) = iVar3 + 1;
        this_00 = operator_new(0x88);
        google::protobuf::FileDescriptorProto::FileDescriptorProto(this_00);
        iVar3 = *(int *)(this + 0x20);
        *(int *)(this + 0x20) = iVar3 + 1;
        *(FileDescriptorProto **)(*(int *)(this + 0x1c) + iVar3 * 4) = this_00;
      }
      google::protobuf::FileDescriptorProto::MergeFrom(this_00);
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_1 + 0x20));
  }
  if (((*(uint *)(param_1 + 0x30) & 0x1fe) != 0) && ((int)(*(uint *)(param_1 + 0x30) << 0x1e) < 0))
  {
    *(uint *)(this + 0x30) = *(uint *)(this + 0x30) | 2;
    psVar2 = *(string **)(this + 0x18);
    if (psVar2 == (string *)&internal::kEmptyString_abi_cxx11_) {
      psVar2 = operator_new(0x18);
      *(string **)(this + 0x18) = psVar2;
      *(string **)psVar2 = psVar2 + 8;
      *(undefined4 *)(psVar2 + 4) = 0;
      psVar2[8] = (string)0x0;
    }
    std::__cxx11::string::_M_assign(psVar2);
  }
  google::protobuf::UnknownFieldSet::MergeFrom((UnknownFieldSet *)(this + 4));
  return;
}
